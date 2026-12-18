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

} // namespace lue::control
