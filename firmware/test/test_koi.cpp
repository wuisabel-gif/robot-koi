#include <cstdio>
#include <cstdlib>
unsigned long fakeMs=0;
#include INO
#define CHECK(c) do{ if(!(c)){printf("FAIL line %d ms %lu: %s\n",__LINE__,fakeMs,#c); exit(1);} }while(0)
// The swimming curve written a second time, so an accidental change to the sketch shows up
double tab(int i,double t){double A[]={8,12,14},turn=5*sin(t/4+2*sin(t/7)),d=A[i]*sin(7*t-i)+turn;return d<-18?-18:d>18?18:d;}
int main(){
  bool trimmed=TRIM[0]||TRIM[1]||TRIM[2]; setup();
  int want[3]={26,27,28}; for(int i=0;i<3;i++) CHECK(servo[i].on&&servo[i].pin==want[i]);
  float peak[3]={0,0,0},step=0,diff=0,lo=0,hi=0; int prev[3]={servo[0].us,servo[1].us,servo[2].us}; unsigned long moved=0,off=0;
  while(fakeMs<820000){
    unsigned long at=fakeMs; loop(); if(fakeMs==at) fakeMs+=5;
    for(int i=0;i<3;i++){ float a=(servo[i].us-1500)/US_PER_DEG;
      CHECK(fabsf(a)<=20.0f);
      if(at<180000) CHECK(servo[i].us==prev[i]); else if(servo[i].us!=prev[i]&&!moved) moved=at;
      if(!trimmed&&at>=182000&&servo[i].on) diff=fmaxf(diff,fabsf(a-tab(i,(at-180000)/1000.)));
      peak[i]=fmaxf(peak[i],fabsf(a)); step=fmaxf(step,fabsf((servo[i].us-prev[i])/US_PER_DEG)); prev[i]=servo[i].us; }
    if(at>182000&&at<780000){float b=WANDER*sinf((at-180000)/1000.f/4+2*sinf((at-180000)/1000.f/7));lo=fminf(lo,b);hi=fmaxf(hi,b);}
    if(!servo[0].on&&!off) off=at;
  }
  CHECK(moved>=180000&&moved<180500); CHECK(off>=780000&&off<=780100); CHECK(!servo[1].on&&!servo[2].on);
  CHECK(lo<-4.9&&hi>4.9); CHECK(step<3.5);
  if(!trimmed){ CHECK(peak[0]<=13.1&&peak[1]<=17.1&&peak[2]<=18.01); CHECK(diff<0.06); }
  printf("PASS peaks %.1f %.1f %.1f deg, biggest step %.2f deg per 20 ms, starts %.1f s, off %.1f s, differs from the reference curve by %.3f deg\n",peak[0],peak[1],peak[2],step,moved/1000.,off/1000.,diff);
}
