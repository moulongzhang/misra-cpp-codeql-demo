#include "demo.h"
#include "sensor.h"
#include <iostream>

// ============================================================
// MISRA C++ 2008 Violation Demo - Main Entry Point
// ============================================================

int main()
{
    std::cout << "=== MISRA C++ 2008 Violation Demo ===" << std::endl;

    // --- Control Flow Demos ---
    std::cout << "\n--- Control Flow ---" << std::endl;
    std::cout << "Temperature 25C class: " << classify_temperature(25) << std::endl;
    std::cout << "Command 2 result: " << process_command(2) << std::endl;

    int entries[] = {5, -1, 12, 0, 8};
    std::cout << "Valid entries: " << count_valid_entries(entries, 5) << std::endl;

    // --- Type Conversion Demos ---
    std::cout << "\n--- Type Conversions ---" << std::endl;
    std::cout << "Signal ratio: " << compute_signal_ratio(1024, 4096u) << std::endl;
    process_sensor_readings(3.3, 100);
    std::cout << "Data summary: " << summarize_data(123456789LL, 0x0F) << std::endl;

    // --- Declarations Demos ---
    std::cout << "\n--- Declarations ---" << std::endl;
    unsigned char payload[] = {0x48, 0x65, 0x6C, 0x6C, 0x6F};
    std::cout << "Checksum: " << calculate_checksum(payload, 5) << std::endl;
    initialize_system(1);
    std::cout << "Table[3]: " << lookup_table_value(3) << std::endl;

    // --- Memory and Resources Demos ---
    std::cout << "\n--- Memory & Resources ---" << std::endl;
    std::cout << "5! = " << compute_factorial(5) << std::endl;
    run_memory_demo();

    // --- Sensor Module Demos ---
    std::cout << "\n--- Sensor Module ---" << std::endl;
    std::cout << "Temp sensor 3: " << sensor::read_temperature(3) << std::endl;

    double readings[] = {22.5, -50.0, 130.0, 18.3};
    std::cout << "Filtered: " << sensor::filter_readings(readings, 4) << std::endl;

    sensor::SensorReading batch[] = {
        {22.5, 45.0, 0},
        {35.1, 80.0, 1},
        {-10.0, 20.0, 2}
    };
    sensor::process_batch(batch, 3);

    std::cout << "Range valid: " << sensor::validate_range(25.0, 0.0, 50.0) << std::endl;

    unsigned char cdata[] = {0x01, 0x02, 0x03, 0x04};
    std::cout << "Checksum: " << sensor::compute_checksum(cdata, 4) << std::endl;

    std::cout << "\n=== Demo Complete ===" << std::endl;
    return 0;
}
