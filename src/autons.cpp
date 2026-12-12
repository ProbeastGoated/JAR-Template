#include "vex.h"

/**
 * Resets the constants for auton movement.
 * Modify these to change the default behavior of functions like
 * drive_distance(). For explanations of the difference between
 * drive, heading, turning, and swinging, as well as the PID and
 * exit conditions, check the docs.
 */

void default_constants(){
  // Each constant set is in the form of (maxVoltage, kP, kI, kD, startI).
  chassis.set_drive_constants(10, 1.5, 0, 10, 0);
  chassis.set_heading_constants(6, .4, 0, 1, 0);
  chassis.set_turn_constants(12, .4, .03, 3, 15);
  chassis.set_swing_constants(12, .3, .001, 2, 15);

  // Each exit condition set is in the form of (settle_error, settle_time, timeout).
  chassis.set_drive_exit_conditions(1.5, 300, 5000);
  chassis.set_turn_exit_conditions(1, 300, 3000);
  chassis.set_swing_exit_conditions(1, 300, 3000);
}

void Right_15_second_auton()
{
  cascade_1.setVelocity(200,rpm);
  cascade_2.setVelocity(200,rpm);
  cascade_3.setVelocity(200,rpm);
  cascade_4.setVelocity(200,rpm);
  claw.setVelocity(200,rpm);
  chassis.set_drive_constants(10.5, 2, 0, 13, 0);
  chassis.set_drive_exit_conditions(1,200,1500);
  chassis.set_turn_constants(7,.4,0,1,0);
  chassis.set_turn_exit_conditions(10,300,1500);
  cascade_1.spinFor(forward,140,degrees,false);
  cascade_2.spinFor(forward,140,degrees,false);
  cascade_3.spinFor(forward,140,degrees,false);
  cascade_4.spinFor(forward,140,degrees,false);
  chassis.drive_distance(25.25);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(600,vex::timeUnits::msec);
  chassis.turn_to_angle(-30);
  cascade_1.spinFor(forward,100,degrees,false);
  cascade_2.spinFor(forward,100,degrees,false);
  cascade_3.spinFor(forward,100,degrees,false);
  cascade_4.spinFor(forward,100,degrees,false);
  claw.stop();
  // This is where it tries to lign up with the match loader
  chassis.drive_distance(-26);
  chassis.turn_to_angle(-115);
  cascade_1.spinFor(reverse,130,degrees,false);
  cascade_2.spinFor(reverse,130,degrees,false);
  cascade_3.spinFor(reverse,130,degrees,false);
  cascade_4.spinFor(reverse,130,degrees,false);
  claw.spin(forward);
  chassis.drive_distance(12.75);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,300,degrees,false);
  cascade_2.spinFor(forward,300,degrees,false);
  cascade_3.spinFor(forward,300,degrees,false);
  cascade_4.spinFor(forward,300,degrees,false);
  chassis.drive_distance(-11.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28);
  cascade_1.setVelocity(50,rpm);
  cascade_2.setVelocity(50,rpm);
  cascade_3.setVelocity(50,rpm);
  cascade_4.setVelocity(50,rpm);
  cascade_1.spinFor(reverse,90,degrees,false);
  cascade_2.spinFor(reverse,90,degrees,false);
  cascade_3.spinFor(reverse,90,degrees,false);
  cascade_4.spinFor(reverse,90,degrees,false);
  cascade_1.setVelocity(200,rpm);
  cascade_2.setVelocity(200,rpm);
  cascade_3.setVelocity(200,rpm);
  cascade_4.setVelocity(200,rpm);
  claw.spin(reverse);
  wait(200,vex::timeUnits::msec);
  chassis.drive_distance(-28);
  claw.stop();
  chassis.turn_to_angle(-115);
  //Now getting second match loader
  cascade_1.spinFor(reverse,250,degrees,false);
  cascade_2.spinFor(reverse,250,degrees,false);
  cascade_3.spinFor(reverse,250,degrees,false);
  cascade_4.spinFor(reverse,250,degrees,false);
  claw.spin(forward);
  chassis.drive_distance(11.25);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,600,degrees,false);
  cascade_2.spinFor(forward,600,degrees,false);
  cascade_3.spinFor(forward,600,degrees,false);
  cascade_4.spinFor(forward,600,degrees,false);
  chassis.drive_distance(-11.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28.5);
  cascade_1.spinFor(reverse,100,degrees,false);
  cascade_2.spinFor(reverse,100,degrees,false);
  cascade_3.spinFor(reverse,100,degrees,false);
  cascade_4.spinFor(reverse,100,degrees,false);
  claw.spin(reverse);
}
void skills_auto()
{
    cascade_1.setVelocity(200,rpm);
  cascade_2.setVelocity(200,rpm);
  cascade_3.setVelocity(200,rpm);
  cascade_4.setVelocity(200,rpm);
  claw.setVelocity(200,rpm);
  chassis.set_drive_constants(10.5, 2, 0, 13, 0);
  chassis.set_drive_exit_conditions(1,200,1500);
  chassis.set_turn_constants(7,.4,0,1,0);
  chassis.set_turn_exit_conditions(10,300,1500);
  cascade_1.spinFor(forward,140,degrees,false);
  cascade_2.spinFor(forward,140,degrees,false);
  cascade_3.spinFor(forward,140,degrees,false);
  cascade_4.spinFor(forward,140,degrees,false);
  chassis.drive_distance(25.25);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(600,vex::timeUnits::msec);
  chassis.turn_to_angle(-30);
  cascade_1.spinFor(forward,100,degrees,false);
  cascade_2.spinFor(forward,100,degrees,false);
  cascade_3.spinFor(forward,100,degrees,false);
  cascade_4.spinFor(forward,100,degrees,false);
  claw.stop();
  // This is where it tries to lign up with the match loader
  chassis.drive_distance(-26);
  chassis.turn_to_angle(-115);
  cascade_1.spinFor(reverse,130,degrees,false);
  cascade_2.spinFor(reverse,130,degrees,false);
  cascade_3.spinFor(reverse,130,degrees,false);
  cascade_4.spinFor(reverse,130,degrees,false);
  claw.spin(forward);
  chassis.drive_distance(12.75);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,300,degrees,false);
  cascade_2.spinFor(forward,300,degrees,false);
  cascade_3.spinFor(forward,300,degrees,false);
  cascade_4.spinFor(forward,300,degrees,false);
  chassis.drive_distance(-11.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28);
  cascade_1.setVelocity(50,rpm);
  cascade_2.setVelocity(50,rpm);
  cascade_3.setVelocity(50,rpm);
  cascade_4.setVelocity(50,rpm);
  cascade_1.spinFor(reverse,90,degrees,false);
  cascade_2.spinFor(reverse,90,degrees,false);
  cascade_3.spinFor(reverse,90,degrees,false);
  cascade_4.spinFor(reverse,90,degrees,false);
  cascade_1.setVelocity(200,rpm);
  cascade_2.setVelocity(200,rpm);
  cascade_3.setVelocity(200,rpm);
  cascade_4.setVelocity(200,rpm);
  claw.spin(reverse);
  wait(200,vex::timeUnits::msec);
  chassis.drive_distance(-28);
  claw.stop();
  chassis.turn_to_angle(-115);
  //Now getting second match loader
  cascade_1.spinFor(reverse,250,degrees,false);
  cascade_2.spinFor(reverse,250,degrees,false);
  cascade_3.spinFor(reverse,250,degrees,false);
  cascade_4.spinFor(reverse,250,degrees,false);
  claw.spin(forward);
  chassis.drive_distance(11);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,600,degrees,false);
  cascade_2.spinFor(forward,600,degrees,false);
  cascade_3.spinFor(forward,600,degrees,false);
  cascade_4.spinFor(forward,600,degrees,false);
  chassis.drive_distance(-11.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28.5);
  cascade_1.spinFor(reverse,100,degrees,false);
  cascade_2.spinFor(reverse,100,degrees,false);
  cascade_3.spinFor(reverse,100,degrees,false);
  cascade_4.spinFor(reverse,100,degrees,false);
  claw.spin(reverse);
  wait(200,vex::timeUnits::msec);
  //Third match loader
  chassis.turn_to_angle(-10);
  cascade_1.spinFor(reverse,550,degrees,false);
  cascade_2.spinFor(reverse,550,degrees,false);
  cascade_3.spinFor(reverse,550,degrees,false);
  cascade_4.spinFor(reverse,550,degrees,false);
  chassis.drive_distance(-28);
  claw.stop();
  chassis.turn_to_angle(-113.5);
  claw.spin(forward);
  chassis.drive_distance(7.5);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,850,degrees,false);
  cascade_2.spinFor(forward,850,degrees,false);
  cascade_3.spinFor(forward,850,degrees,false);
  cascade_4.spinFor(forward,850,degrees,false);
  chassis.drive_distance(-12.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(27.5);
  wait(200,vex::timeUnits::msec);
  cascade_1.setVelocity(90,rpm);
  cascade_2.setVelocity(90,rpm);
  cascade_3.setVelocity(90,rpm);
  cascade_4.setVelocity(90,rpm);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(500,vex::timeUnits::msec);
  chassis.drive_distance(-5);
  claw.stop();
  //fourth match loader
  cascade_1.spinFor(reverse,750,degrees,false);
  cascade_2.spinFor(reverse,750,degrees,false);
  cascade_3.spinFor(reverse,750,degrees,false);
  cascade_4.spinFor(reverse,750,degrees,false);
  chassis.drive_distance(-23);
  claw.stop();
  chassis.turn_to_angle(-113.5);
  claw.spin(forward);
  chassis.drive_distance(11);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,1250,degrees,false);
  cascade_2.spinFor(forward,1250,degrees,false);
  cascade_3.spinFor(forward,1250,degrees,false);
  cascade_4.spinFor(forward,1250,degrees,false);
  chassis.drive_distance(-12.5);
  wait(500,vex::timeUnits::msec);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28);
  wait(200,vex::timeUnits::msec);
  cascade_1.setVelocity(90,rpm);
  cascade_2.setVelocity(90,rpm);
  cascade_3.setVelocity(90,rpm);
  cascade_4.setVelocity(90,rpm);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(3000,vex::timeUnits::msec);
  chassis.drive_distance(-5);
  claw.stop();
}

/*void skills_auto()
{
  cascade_1.setVelocity(200,rpm);
  cascade_2.setVelocity(200,rpm);
  cascade_3.setVelocity(200,rpm);
  cascade_4.setVelocity(200,rpm);
  claw.setVelocity(200,rpm);
  chassis.set_drive_constants(10.5, 2, 0, 13, 0);
  chassis.set_drive_exit_conditions(1,200,1500);
  chassis.set_turn_constants(7,.4,0,1,0);
  chassis.set_turn_exit_conditions(10,300,1500);
  cascade_1.spinFor(forward,140,degrees,false);
  cascade_2.spinFor(forward,140,degrees,false);
  cascade_3.spinFor(forward,140,degrees,false);
  cascade_4.spinFor(forward,140,degrees,false);
  chassis.drive_distance(25.25);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(600,vex::timeUnits::msec);
  chassis.turn_to_angle(-30.5);
  cascade_1.spinFor(forward,100,degrees,false);
  cascade_2.spinFor(forward,100,degrees,false);
  cascade_3.spinFor(forward,100,degrees,false);
  cascade_4.spinFor(forward,100,degrees,false);
  wait(100,vex::timeUnits::msec);
  claw.stop();
  // This is where it tries to lign up with the match loader
  chassis.drive_distance(-26);
  chassis.turn_to_angle(-113.5);
  cascade_1.spinFor(reverse,130,degrees,false);
  cascade_2.spinFor(reverse,130,degrees,false);
  cascade_3.spinFor(reverse,130,degrees,false);
  cascade_4.spinFor(reverse,130,degrees,false);
  claw.spin(forward);
  chassis.drive_distance(12.75);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,300,degrees,false);
  cascade_2.spinFor(forward,300,degrees,false);
  cascade_3.spinFor(forward,300,degrees,false);
  cascade_4.spinFor(forward,300,degrees,false);
  chassis.drive_distance(-11.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(27.5);
  cascade_1.setVelocity(90,rpm);
  cascade_2.setVelocity(90,rpm);
  cascade_3.setVelocity(90,rpm);
  cascade_4.setVelocity(90,rpm);
  cascade_1.spinFor(reverse,90,degrees,false);
  cascade_2.spinFor(reverse,90,degrees,false);
  cascade_3.spinFor(reverse,90,degrees,false);
  cascade_4.spinFor(reverse,90,degrees,false);
  cascade_1.setVelocity(200,rpm);
  cascade_2.setVelocity(200,rpm);
  cascade_3.setVelocity(200,rpm);
  cascade_4.setVelocity(200,rpm);
  claw.spin(reverse);
  wait(300,vex::timeUnits::msec);
  //check if this is correct
  //chassis.turn_to_angle(-30);
  chassis.drive_distance(-28);
  claw.stop();
  chassis.turn_to_angle(-113.5);
  //Now getting second match loader
  cascade_1.spinFor(reverse,250,degrees,false);
  cascade_2.spinFor(reverse,250,degrees,false);
  cascade_3.spinFor(reverse,250,degrees,false);
  cascade_4.spinFor(reverse,250,degrees,false);
  claw.spin(forward);
  chassis.drive_distance(10);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,550,degrees,false);
  cascade_2.spinFor(forward,550,degrees,false);
  cascade_3.spinFor(forward,550,degrees,false);
  cascade_4.spinFor(forward,550,degrees,false);
  chassis.drive_distance(-11.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28);
  cascade_1.spinFor(reverse,100,degrees,false);
  cascade_2.spinFor(reverse,100,degrees,false);
  cascade_3.spinFor(reverse,100,degrees,false);
  cascade_4.spinFor(reverse,100,degrees,false);
  claw.spin(reverse);
  wait(200,vex::timeUnits::msec);
  //Third match loader
  chassis.turn_to_angle(-10);
  cascade_1.spinFor(reverse,550,degrees,false);
  cascade_2.spinFor(reverse,550,degrees,false);
  cascade_3.spinFor(reverse,550,degrees,false);
  cascade_4.spinFor(reverse,550,degrees,false);
  chassis.drive_distance(-28);
  claw.stop();
  chassis.turn_to_angle(-113.5);
  claw.spin(forward);
  chassis.drive_distance(8.5);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,850,degrees,false);
  cascade_2.spinFor(forward,850,degrees,false);
  cascade_3.spinFor(forward,850,degrees,false);
  cascade_4.spinFor(forward,850,degrees,false);
  chassis.drive_distance(-12.5);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(27.5);
  wait(200,vex::timeUnits::msec);
  cascade_1.setVelocity(90,rpm);
  cascade_2.setVelocity(90,rpm);
  cascade_3.setVelocity(90,rpm);
  cascade_4.setVelocity(90,rpm);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(200,vex::timeUnits::msec);
  chassis.drive_distance(-5);
  claw.stop();
  //fourth match loader
  cascade_1.spinFor(reverse,750,degrees,false);
  cascade_2.spinFor(reverse,750,degrees,false);
  cascade_3.spinFor(reverse,750,degrees,false);
  cascade_4.spinFor(reverse,750,degrees,false);
  chassis.drive_distance(-23);
  claw.stop();
  chassis.turn_to_angle(-113.5);
  claw.spin(forward);
  chassis.drive_distance(9);
  waitUntil(claw.voltage() > 10);
  wait(200,vex::timeUnits::msec);
  claw.stop();
  wait(10,vex::timeUnits::msec);
  chassis.drive_distance(-2);
  cascade_1.spinFor(forward,1250,degrees,false);
  cascade_2.spinFor(forward,1250,degrees,false);
  cascade_3.spinFor(forward,1250,degrees,false);
  cascade_4.spinFor(forward,1250,degrees,false);
  chassis.drive_distance(-12.5);
  wait(500,vex::timeUnits::msec);
  chassis.turn_to_angle(-25);
  chassis.drive_distance(28);
  wait(200,vex::timeUnits::msec);
  cascade_1.setVelocity(90,rpm);
  cascade_2.setVelocity(90,rpm);
  cascade_3.setVelocity(90,rpm);
  cascade_4.setVelocity(90,rpm);
  cascade_1.spinFor(reverse,150,degrees,false);
  cascade_2.spinFor(reverse,150,degrees,false);
  cascade_3.spinFor(reverse,150,degrees,false);
  cascade_4.spinFor(reverse,150,degrees,false);
  claw.spin(reverse);
  wait(1000,vex::timeUnits::msec);
  chassis.drive_distance(-5);
  claw.stop();*/


  
  
  /*
  cascade_1.spinFor(reverse,120,degrees,false);
  cascade_2.spinFor(reverse,120,degrees,false);
  cascade_3.spinFor(reverse,120,degrees,false);
  cascade_4.spinFor(reverse,120,degrees,false);
  wait(100,vex::timeUnits::msec);
  claw.spin(reverse);
  wait(100,vex::timeUnits::msec);
  claw.stop();
  cascade_1.spinFor(forward,120,degrees,false);
  cascade_2.spinFor(forward,120,degrees,false);
  cascade_3.spinFor(forward,120,degrees,false);
  cascade_4.spinFor(forward,120,degrees,false);
  chassis.turn_to_angle(30);*/
  
//}

/**
 * Sets constants to be more effective for odom movements.
 * For functions like drive_to_point(), it's often better to have
 * a slower max_voltage and greater settle_error than you would otherwise.
 */

void odom_constants(){
  default_constants();
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage = 8;
  chassis.drive_settle_error = 3;
  chassis.boomerang_lead = .5;
  chassis.drive_min_voltage = 0;
}

/**
 * The expected behavior is to return to the start position.
 */

void drive_test(){
  chassis.drive_distance(6);
  chassis.drive_distance(12);
  chassis.drive_distance(18);
  chassis.drive_distance(-36);
}

/**
 * The expected behavior is to return to the start angle, after making a complete turn.
 */

void turn_test(){
  chassis.turn_to_angle(5);
  chassis.turn_to_angle(30);
  chassis.turn_to_angle(90);
  chassis.turn_to_angle(225);
  chassis.turn_to_angle(0);
}

/**
 * Should swing in a fun S shape.
 */

void swing_test(){
  chassis.left_swing_to_angle(90);
  chassis.right_swing_to_angle(0);
}

/**
 * A little of this, a little of that; it should end roughly where it started.
 */

void full_test(){
  chassis.drive_distance(24);
  chassis.turn_to_angle(-45);
  chassis.drive_distance(-36);
  chassis.right_swing_to_angle(-90);
  chassis.drive_distance(24);
  chassis.turn_to_angle(0);
}

/**
 * Doesn't drive the robot, but just prints coordinates to the Brain screen 
 * so you can check if they are accurate to life. Push the robot around and
 * see if the coordinates increase like you'd expect.
 */

void odom_test(){
  chassis.set_coordinates(0, 0, 0);
  while(1){
    Brain.Screen.clearScreen();
    Brain.Screen.printAt(5,20, "X: %f", chassis.get_X_position());
    Brain.Screen.printAt(5,40, "Y: %f", chassis.get_Y_position());
    Brain.Screen.printAt(5,60, "Heading: %f", chassis.get_absolute_heading());
    Brain.Screen.printAt(5,80, "ForwardTracker: %f", chassis.get_ForwardTracker_position());
    Brain.Screen.printAt(5,100, "SidewaysTracker: %f", chassis.get_SidewaysTracker_position());
    vex::this_thread::sleep_for(20);
  }
}

/**
 * Should end in the same place it began, but the second movement
 * will be curved while the first is straight.
 */

void tank_odom_test(){
  odom_constants();
  chassis.set_coordinates(0, 0, 0);
  chassis.turn_to_point(24, 24);
  chassis.drive_to_point(24,24);
  chassis.drive_to_point(0,0);
  chassis.turn_to_angle(0);
}

/**
 * Drives in a square while making a full turn in the process. Should
 * end where it started.
 */

void holonomic_odom_test(){
  odom_constants();
  chassis.set_coordinates(0, 0, 0);
  chassis.holonomic_drive_to_pose(0, 18, 90);
  chassis.holonomic_drive_to_pose(18, 0, 180);
  chassis.holonomic_drive_to_pose(0, 18, 270);
  chassis.holonomic_drive_to_pose(0, 0, 0);
}