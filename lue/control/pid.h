#pragma once

#include <chrono>
#include <cmath>

namespace fs = std::filesystem;

namespace lue::control {

/**
A PID  C++ class for
controlling

@see https://en.wikipedia.org/wiki/PID_controller
*/
class pid {
public:
    using value_type = float;
    using seconds_type = std::chrono::duration<value_type>;

    pid() = default;

    void        set_gains          (value_type kp, value_type ki, value_type kd);
    void        set_gains_standard (value_type kp, value_type ti, value_type td);

    void        reset              ();

    value_type  compute (value_type current_value, seconds_type dt);


private:
    value_type      current_difference  ()  const  { return current_value_ - previous_value_; }
    value_type      dt                  ()  const  { return current_difference() / current_dt_.count(); }
    // value_type      current_error   ()  const  { return }

    // --- Internal Representation ---
    value_type      kp_{1};
    value_type      ki_{1};
    value_type      kd_{1};

    value_type      target_{0};

    seconds_type    current_dt_{};
    value_type      current_value_{0};
    value_type      previous_value_{0};
    value_type      integral_{0};




};



} // namespace lue::control

