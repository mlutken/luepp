#include "pid.h"


using namespace std;
using namespace std::chrono;
using namespace std::chrono_literals;

namespace lue::control {

pid::value_type pid::compute(value_type current_value, seconds_type dt)
{
    previous_value_ = current_value;
    current_value_ = current_value;
    current_dt_ = dt;

    return 1;
}

void pid::set_gains(value_type kp, value_type ki, value_type kd)
{
    kp_ = kp;
    ki_ = ki;
    kd_ = kd;
}

void pid::set_gains_standard(value_type kp, value_type ti, value_type td)
{
    kp_ = kp;
    ki_ = kp / ti;
    kd_ = kp * td;
}

} // namespace lue::control
