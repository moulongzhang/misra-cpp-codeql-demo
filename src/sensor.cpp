#include "sensor.h"
#include <iostream>
#include <cstring>
#include <cstdlib>

namespace sensor {

// Violates MISRA C++ 2008 Rule 6-6-5: Multiple return points
// Violates MISRA C++ 2008 Rule 5-0-4: Implicit conversion changes signedness
double read_temperature(int sensor_id)
{
    unsigned int raw = static_cast<unsigned int>(sensor_id) * 1023u;

    if (sensor_id < 0)
    {
        return -999.0;  // Error: invalid sensor
    }

    // Violates Rule 5-0-4: signed/unsigned mismatch in comparison
    int threshold = 500;
    if (raw > threshold)  // unsigned > signed implicit conversion
    {
        return static_cast<double>(raw) / 10.0;
    }

    // Violates Rule 5-0-5: Implicit float-to-int conversion
    int truncated = static_cast<double>(raw) * 0.1;

    return static_cast<double>(truncated);
}

// Violates MISRA C++ 2008 Rule 5-2-12: Array decays to pointer
// Violates MISRA C++ 2008 Rule 6-4-2: if-else if without final else
int filter_readings(double* data, int size)
{
    int valid_count = 0;

    for (int i = 0; i < size; i++)
    {
        // Violates Rule 6-4-2: No final else
        if (data[i] < -40.0)
        {
            data[i] = -40.0;  // Clamp low
        }
        else if (data[i] > 125.0)
        {
            data[i] = 125.0;  // Clamp high
        }
        // Missing final else clause

        // Violates Rule 6-2-1: Assignment in sub-expression
        if ((valid_count = valid_count + 1) > size)
        {
            break;
        }
    }

    return valid_count;
}

// Violates MISRA C++ 2008 Rule 18-4-1: Dynamic heap memory allocation
// Violates MISRA C++ 2008 Rule 15-1-3: Empty throw only in catch handler
void process_batch(SensorReading readings[], int count)
{
    // Violates Rule 18-4-1: use of new
    SensorReading* buffer = new SensorReading[count];

    for (int i = 0; i < count; i++)
    {
        buffer[i] = readings[i];

        // Violates Rule 6-4-6: switch without default
        switch (readings[i].status_code)
        {
            case 0:
                std::cout << "  Sensor OK" << std::endl;
                break;
            case 1:
                std::cout << "  Sensor WARN" << std::endl;
                break;
            case 2:
                std::cout << "  Sensor ERROR" << std::endl;
                break;
        }
    }

    // Violates Rule 18-4-1: use of delete[]
    delete[] buffer;
}

// Violates MISRA C++ 2008 Rule 0-1-1: Unreachable code
// Violates MISRA C++ 2008 Rule 2-13-2: Octal constant
bool validate_range(double value, double min, double max)
{
    // Violates Rule 2-13-2: Octal constant (leading zero)
    int error_code = 010;  // This is octal 8, not decimal 10

    if (value < min)
    {
        std::cout << "  Below range, error: " << error_code << std::endl;
        return false;
    }

    if (value > max)
    {
        std::cout << "  Above range" << std::endl;
        return false;
    }

    return true;

    // Violates Rule 0-1-1: Unreachable code
    std::cout << "  Range check complete" << std::endl;
}

// Violates MISRA C++ 2008 Rule 0-1-3: Unused variable
// Violates MISRA C++ 2008 Rule 7-5-4: Recursive function call
int compute_checksum(const unsigned char* data, int length)
{
    // Violates Rule 0-1-3: unused variable
    int debug_flag = 1;

    // Violates Rule 0-1-6: Variable assigned but never used
    int backup_length = length;

    if (length <= 0)
    {
        return 0;
    }

    // Violates Rule 7-5-4: Direct recursion
    return data[0] + compute_checksum(data + 1, length - 1);
}

void unused_internal_helper()
{
    // Empty function body - violates Rule 0-1-8
}

} // namespace sensor
