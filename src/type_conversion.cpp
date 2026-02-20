#include "demo.h"
#include <iostream>

// ============================================================
// MISRA C++ 2008 Violations: Type Conversions
// ============================================================

// Violates MISRA C++ 2008 Rule 5-0-3: Implicit cvalue expression conversion to different underlying type
// Violates MISRA C++ 2008 Rule 5-0-4: Implicit integral conversion changes signedness
double compute_signal_ratio(int raw_adc_value, unsigned int reference)
{
    // Violates Rule 5-0-4: signed int implicitly mixed with unsigned int
    unsigned int combined = raw_adc_value + reference;

    // Violates Rule 5-0-3: implicit conversion from unsigned int to double
    double ratio = combined / reference;

    std::cout << "  Combined ADC: " << combined
              << ", Ratio: " << ratio << std::endl;

    return ratio;
}

// Violates MISRA C++ 2008 Rule 5-0-5: Implicit floating-integral conversion
// Violates MISRA C++ 2008 Rule 2-13-2: Octal literal used
void process_sensor_readings(double voltage, int sample_count)
{
    // Violates Rule 5-0-5: implicit conversion from double to int (truncation)
    int voltage_mv = voltage * 1000.0;

    // Violates Rule 2-13-2: Octal constant shall not be used (leading zero = octal)
    int sensor_mask = 0177;

    int filtered = voltage_mv & sensor_mask;

    std::cout << "  Voltage (mV): " << voltage_mv
              << ", Mask: " << sensor_mask
              << ", Filtered: " << filtered << std::endl;

    // Violates Rule 5-0-5: implicit conversion from int to double
    double average_reading = voltage_mv / sample_count;

    std::cout << "  Average reading: " << average_reading << std::endl;
}

// Violates MISRA C++ 2008 Rule 5-0-6: Implicit conversion reduces size of underlying type
long summarize_data(long long raw_total, unsigned int flags)
{
    // Violates Rule 5-0-6: implicit narrowing from long long to long
    long truncated_total = raw_total;

    // Violates Rule 5-0-4: implicit signed/unsigned mismatch
    int signed_flags = flags;

    long result = truncated_total + signed_flags;

    std::cout << "  Truncated total: " << truncated_total
              << ", Flags as signed: " << signed_flags << std::endl;

    return result;
}
