#include "vex.h"
void default_constants() {
    // Each controller constant in the form of throttle, turn (deadband, min_output, curve_gain), desaturate_bias.
    chassis.set_control_constants(5, 10, 1.019, 5, 10, 1.019, 0.5);

    // Each constant set is in the form of (maxVoltage, kP, kI, kD, startI, slew).
    chassis.set_drive_constants(8, 1.8, 0, 8.5, 0, 2);
    chassis.set_heading_constants(10, .4, 0, 3.2, 0, 0);
    chassis.set_turn_constants(12, .41, .017, 3, 13, 0);
    chassis.set_swing_constants(12, .4, 0, 2, 15, 0);

    // Each exit condition set is in the form of (settle_error, settle_time, timeout).
    chassis.set_turn_exit_conditions(1, 200, 3000);
    chassis.set_drive_exit_conditions(2, 200, 5000);
    chassis.set_swing_exit_conditions(1, 200, 3000);

    constants.boomerang_lead = .5;
    constants.boomerang_drift = 2;
}

/* When creating autons with odometry, use a path planner, https://path.jerryio.com/.
If your robot is not lining up with the points, double check you set up your odometry correctly */
std::string blue_top(bool calibrate, mik::auto_variation var, bool get_name ){
    if (get_name) return "blue top";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 62.5, 180);

        return "";
    }
    // assembly.side_toggle -> open();
    // wait(1, sec);
    // assembly.side_toggle -> close();
    // wait(1, sec);
    // assembly.side_toggle -> open();
    // wait(1, sec);
    // assembly.side_toggle -> close();
    // wait(1, sec);
    /////////////////////
    test_constants();
    assembly.side_toggle -> close();
    chassis.turn_to_point(0,48);
    chassis.drive_to_point(0,48);
    assembly.lift_left.spinFor(fwd, 90, deg, 50, rpm,false);
    assembly.lift_right.spinFor(fwd, 90, deg, 50, rpm);
    chassis.turn_to_point(17.89,48);
    chassis.drive_to_point(17.89,48);
    assembly.lift_left.spinFor(reverse, 90, deg, 50, rpm,false);
    assembly.lift_right.spinFor(reverse, 90, deg, 50, rpm);
    assembly.claw -> close();
    wait(1, sec);
    chassis.drive_to_point(0,48);
    assembly.lift_left.spinFor(fwd, 170, deg, 50, rpm,false);
    assembly.lift_right.spinFor(fwd, 170, deg, 50, rpm);
    chassis.turn_to_point(0, 65);
    chassis.drive_to_point(0, 65);
    chassis.drive_to_point(0,58);
    chassis.drive_to_point(0,65);
    chassis.drive_to_point(0,58);
    ////////////////////////////////
    // chassis.turn_to_point(0,35.317);
    // chassis.drive_to_point(0,35.317);
    // chassis.drive_to_point(11.774,61.124);
    // chassis.drive_to_point(0,23.5);
    // chassis.drive_to_point(0,23.5);
    // assembly.lift_left.spinFor(fwd, 200, deg, 12, rpm,false);
    // assembly.lift_right.spinFor(fwd, 200, deg, 12, rpm);
    // wait(1, sec);
    // assembly.lift_left.spinFor(reverse, 200, deg, 12, rpm,false);
    // assembly.lift_right.spinFor(reverse, 200, deg, 12, rpm);
    // assembly.claw -> open();
    // chassis.drive_to_point(0,67.5,{.angle_offset=180});
    // chassis.drive_to_point(0,64.3);
    // chassis.drive_to_point(0,67.5);
    // chassis.drive_to_point(0,64.3);
    // Place start of autonoumous here
    // chassis.drive_distance(2);
    // chassis.drive_distance(-2);
    // chassis.drive_distance(2);
    // chassis.drive_distance(-2);
    return "";
}
std::string blue_right(bool calibrate, mik::auto_variation var, bool get_name ){
    if (get_name) return "blue right";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(62.5, 0, 270);

        return "";
    }    
    test_constants();
    assembly.side_toggle -> close();
    chassis.turn_to_point(47, 0);
    chassis.drive_to_point(47, 0);
    assembly.lift_left.spinFor(fwd, 90, deg, 50, rpm,false);
    assembly.lift_right.spinFor(fwd, 90, deg, 50, rpm);
    chassis.turn_to_point(47,17.89); // change this
    chassis.drive_to_point(47,17.89);
    assembly.lift_left.spinFor(reverse, 90, deg, 50, rpm,false);
    assembly.lift_right.spinFor(reverse, 90, deg, 50, rpm);
    assembly.claw -> close();
    wait(1, sec);
    chassis.drive_to_point(47, 0);
    assembly.lift_left.spinFor(fwd, 170, deg, 50, rpm,false);
    assembly.lift_right.spinFor(fwd, 170, deg, 50, rpm);
    chassis.turn_to_point(65, 0);
    chassis.drive_to_point(65, 0);
    chassis.drive_to_point(58, 0);
    chassis.drive_to_point(65,0);
    chassis.drive_to_point(58,0);
    // chassis.turn_to_point(60,0);
    // chassis.drive_to_point(60,0);
    // chassis.turn_to_point(120,60);
    // chassis.drive_to_point(120,60);
    // chassis.turn_to_point(120,-60);
    // chassis.drive_to_point(120,-60);
    // chassis.turn_to_point(120,60);
    // chassis.drive_to_point(120,60);
    // Place start of autonoumous here
    return "";
}
std::string red_left(bool calibrate, mik::auto_variation var, bool get_name ){
    if (get_name) return "red left";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, -163, 0);

        return "";
    }    
    // chassis.turn_to_point(0,-60);
    // chassis.drive_to_point(0,-60);
    // chassis.turn_to_point(-60,-120);
    // chassis.drive_to_point(-60,-120);
    // chassis.turn_to_point(60,-120);
    // chassis.drive_to_point(60,-120);
    // chassis.turn_to_point(-60,-120);
    // chassis.drive_to_point(-60,-120);
    // Place start of autonoumous here
    return "";
}
std::string red_bottom(bool calibrate, mik::auto_variation var, bool get_name ){
    if (get_name) return "red bottom";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(-163, 0, 0);

        return "";
    }    
    // chassis.turn_to_point(-60,0);
    // chassis.drive_to_point(-60,0);
    // chassis.turn_to_point(-120,-60);
    // chassis.drive_to_point(-120,-60);
    // chassis.turn_to_point(-120,60);
    // chassis.drive_to_point(-120,60);
    // chassis.turn_to_point(-120,-60);
    // chassis.drive_to_point(-120,-60);
    // Place start of autonoumous here
    return "";
}
std::string blue_left_winpoint(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "blue left winpoint";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }    

    // Place start of autonoumous here
    
    return "";
}
std::string blue_left_sawp(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "blue left sawp";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string blue_left_elim(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "blue left elim";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string blue_right_winpoint(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "blue right winpoint";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string blue_right_sawp(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "blue right sawp";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string blue_right_elim(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "blue right elim";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}

std::string red_left_winpoint(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "red left winpoint";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string red_left_sawp(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "red left sawp";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string red_left_elim(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "red left elim";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string red_right_winpoint(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "red right winpoint";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string red_right_sawp(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "red right sawp";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string red_right_elim(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "red right elim";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in
        chassis.set_coordinates(0, 0, 0);

        return "";
    }

    // Place start of autonoumous here

    return "";
}
std::string skills(bool calibrate, auto_variation var, bool get_name) {
    if (get_name) return "skills";

    // Mirror autons here

    if (calibrate) {
        // Run startup sequence that you want in pre-auton, do before field controller plug in

        return "";
    }

    // Place start of autonoumous here

    return "";
}
