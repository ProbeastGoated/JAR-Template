using namespace vex;

extern brain Brain;

//To set up a motor called LeftFront here, you'd use
//extern motor LeftFront;
extern controller Controller1;

extern motor FrontLeft;
extern motor BackLeft;
extern motor FrontRight;
extern motor BackRight;

extern motor cascade_1;
extern motor cascade_2;
extern motor cascade_3;
extern motor cascade_4;

extern motor claw;

//Add your devices below, and don't forget to do the same in robot-config.cpp:
extern distance Distance;
extern inertial Inertial;
extern rotation Rotation;


void  vexcodeInit( void );