#ifndef DEMO_H
#define DEMO_H

#include <cstdint>
#include <string>

// ============================================================
// MISRA C++ 2008 Violation Demo - Header Declarations
// ============================================================

// --- Control Flow Demo ---
int classify_temperature(int temp_celsius);
int process_command(int command_code);
int count_valid_entries(const int* entries, int count);

// --- Type Conversion Demo ---
double compute_signal_ratio(int raw_adc_value, unsigned int reference);
void process_sensor_readings(double voltage, int sample_count);
long summarize_data(long long raw_total, unsigned int flags);

// --- Declarations Demo ---
int calculate_checksum(const unsigned char* data, int length);
void initialize_system(int mode);
int lookup_table_value(int index);

// --- Memory and Resources Demo ---
class SensorBuffer {
public:
    SensorBuffer(int capacity);
    ~SensorBuffer();

    void add_reading(double value);
    double get_average() const;
    // Violates MISRA C++ 2008 Rule 9-3-1: const member function returns non-const pointer
    double* get_raw_data() const;

private:
    double* data_;
    int capacity_;
    int count_;
};

int compute_factorial(int n);
void run_memory_demo();

#endif // DEMO_H
