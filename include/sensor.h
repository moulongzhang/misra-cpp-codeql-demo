#ifndef SENSOR_H
#define SENSOR_H

#include <cstdint>

// Violates MISRA C++ 2008 Rule 16-2-3: Include guards should use a unique name
// (duplicate macro style issue - minor, but flaggable)

namespace sensor {

// Violates MISRA C++ 2008 Rule 8-0-1: Multiple declarators in one declaration
int raw_value, calibrated_value, offset_value;

// Violates MISRA C++ 2008 Rule 0-1-8: All functions with void return type should have external side effects
void unused_internal_helper();

struct SensorReading {
    double temperature;
    double humidity;
    int status_code;
};

// Violates MISRA C++ 2008 Rule 8-4-4: Function identifier used without call or &
typedef int (*SensorCallback)(int);

double read_temperature(int sensor_id);
int    filter_readings(double* data, int size);
void   process_batch(SensorReading readings[], int count);
bool   validate_range(double value, double min, double max);

} // namespace sensor

#endif // SENSOR_H
