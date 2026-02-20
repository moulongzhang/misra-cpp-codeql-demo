#include "demo.h"
#include <iostream>

// ============================================================
// MISRA C++ 2008 Violations: Declarations
// ============================================================

// Violates MISRA C++ 2008 Rule 0-1-3: Unused variable
// Violates MISRA C++ 2008 Rule 0-1-6: Variable assigned a value that is never subsequently used
// Violates MISRA C++ 2008 Rule 8-0-1: Multiple declarators in a single declaration
int calculate_checksum(const unsigned char* data, int length)
{
    // Violates Rule 8-0-1: Multiple variables declared in one init-declarator-list
    int checksum = 0, temp = 0, iteration_count = 0;

    // Violates Rule 0-1-3: 'debug_tag' is declared but never used
    int debug_tag = 0xBEEF;

    for (int i = 0; i < length; i++)
    {
        temp = data[i];
        checksum ^= temp;
        checksum = (checksum << 1) | (checksum >> 7);
        iteration_count++;
    }

    // Violates Rule 0-1-6: 'iteration_count' is assigned above but never read afterward
    std::cout << "  Checksum computed: 0x" << std::hex << checksum
              << std::dec << std::endl;

    return checksum;
}

// Violates MISRA C++ 2008 Rule 3-1-2: Function declared at block scope
void initialize_system(int mode)
{
    std::cout << "  Initializing system in mode " << mode << std::endl;

    if (mode == 1)
    {
        // Violates Rule 3-1-2: Function declared inside a block scope
        extern int lookup_table_value(int index);

        int config = lookup_table_value(0);
        std::cout << "  Config value: " << config << std::endl;
    }
}

// Violates MISRA C++ 2008 Rule 8-5-1: Variable used before it has been given a value
int lookup_table_value(int index)
{
    int result;  // Violates Rule 8-5-1: not initialized before potential use

    int table[] = {100, 200, 300, 400, 500};
    int table_size = 5;

    if (index >= 0 && index < table_size)
    {
        result = table[index];
    }
    // If index is out of range, 'result' is used uninitialized

    std::cout << "  Lookup[" << index << "] = " << result << std::endl;

    return result;
}
