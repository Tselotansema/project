#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor claw(7);
inline pros::Motor arm(5);

//inline pros::Motor intake_right(2);
// inline pros::adi::DigitalIn limit_switch('A');