// Stand-in for the Arduino core and Servo library, so the sketch can be tested on a computer.
#pragma once
#include <algorithm>
#include <cmath>
#include <vector>
using std::min; using std::max;
#define PI 3.14159265358979f
#define constrain(x,a,b) ((x)<(a)?(a):((x)>(b)?(b):(x)))
enum {D0=26,D1=27,D2=28};
extern unsigned long fakeMs;
inline unsigned long millis(){return fakeMs;}
inline void delay(unsigned long d){fakeMs+=d;}
struct Servo{int pin=-1,us=0;bool on=false;void attach(int p,int,int){pin=p;on=true;}void writeMicroseconds(int u){us=u;}void detach(){on=false;}};
