#include "demo.h"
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

    std::cout << "\n=== Demo Complete ===" << std::endl;
    return 0;
}
