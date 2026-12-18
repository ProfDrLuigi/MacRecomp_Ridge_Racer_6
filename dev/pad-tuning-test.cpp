#include "rex/input/sdl/pad_tuning.h"
#include <cassert>
using namespace rex::input::sdl::tuning;
int main() {
  assert(ParseMapping(EncodeMapping(identity)) == identity);
  assert(ParseMapping("A,A") == identity);
  auto map = identity; std::swap(map[0],map[1]);
  assert(MapButtons(bits[0],map) == bits[1]);
  assert(MapButtons(bits[1] | 0x0400,map) == (bits[0] | 0x0400));
  assert(MapButtons(0xFFFF,identity) == 0xFFFF);
  int16_t x=-32768,y=0; TuneStick(x,y,10,100); assert(x==-32768 && y==0);
  x=1000;y=2000;TuneStick(x,y,10,100);assert(x==0 && y==0);
  x=12000;y=0;TuneStick(x,y,0,200);assert(x==24000);
  x=12345;y=-30234;TuneStick(x,y,0,100);assert(x==12345 && y==-30234);
}
