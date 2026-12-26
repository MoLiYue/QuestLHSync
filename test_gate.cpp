#include "src/driver/headset_gate.h"
#include <cassert>
int main(){
 using G=HeadsetGate;
 assert(ClassifyHeadset("","")==G::Waiting);
 assert(ClassifyHeadset("lighthouse","")==G::Waiting);
 assert(ClassifyHeadset("lighthouse","Beyond")==G::Skip);
 assert(ClassifyHeadset("lighthouse","Bigscreen Beyond 2")==G::Skip);
 assert(ClassifyHeadset("lighthouse","Index")==G::Start);
 assert(ClassifyHeadset("vrlink","Steam Frame")==G::Start);
 assert(ClassifyHeadset("vrlink","")==G::Start);
}
