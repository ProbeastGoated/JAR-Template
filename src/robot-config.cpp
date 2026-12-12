#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain  Brain;

//The motor constructor takes motors as (port, ratio, reversed), so for example
//motor LeftFront = motor(PORT1, ratio6_1, false);
controller Controller1;

motor FrontLeft = motor(PORT11, ratio6_1, true);
motor FrontRight = motor(PORT1, ratio6_1, false);
motor BackLeft = motor(PORT19, ratio6_1, true);
motor BackRight = motor(PORT10, ratio6_1, false);

// 9 is bottom right, 6 is top right, 16 is top left, 17 is bottom left
motor cascade_1 = motor(PORT9, ratio18_1, false);
motor cascade_2 = motor(PORT17, ratio18_1, true);
motor cascade_3 = motor(PORT6, ratio18_1, false);
motor cascade_4 = motor(PORT16, ratio18_1, true);


motor claw = motor(PORT12, ratio18_1, false);

inertial Inertial = inertial(PORT8);
distance Distance = distance(PORT13);
rotation Rotation = rotation(PORT7);
//Add your devices below, and don't forget to do the same in robot-config.h:


void vexcodeInit( void ) {
  // nothing to initialize
}