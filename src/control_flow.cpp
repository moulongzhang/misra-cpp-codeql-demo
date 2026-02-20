#include "demo.h"
#include <iostream>

// ============================================================
// MISRA C++ 2008 Violations: Control Flow
// ============================================================

// Violates MISRA C++ 2008 Rule 6-6-5: Function has more than one return point
// Violates MISRA C++ 2008 Rule 6-4-2: if...else if construct without final else clause
int classify_temperature(int temp_celsius)
{
    if (temp_celsius < 0)
    {
        return -1;  // Freezing
    }
    else if (temp_celsius < 20)
    {
        return 0;   // Cold
    }
    else if (temp_celsius < 35)
    {
        return 1;   // Comfortable
    }
    // Violates Rule 6-4-2: No final else clause in if...else if chain
    // Violates Rule 6-6-5: Multiple return statements
    return 2;       // Hot
}

// Violates MISRA C++ 2008 Rule 6-4-6: Switch statement without default clause
// Violates MISRA C++ 2008 Rule 0-1-1: Unreachable code after return
int process_command(int command_code)
{
    int result = 0;

    // Violates Rule 6-4-6: switch without default case
    switch (command_code)
    {
        case 1:
            result = 10;
            std::cout << "  Command: START" << std::endl;
            break;
        case 2:
            result = 20;
            std::cout << "  Command: STOP" << std::endl;
            break;
        case 3:
            result = 30;
            std::cout << "  Command: RESET" << std::endl;
            break;
    }

    return result;

    // Violates Rule 0-1-1: Unreachable code after return statement
    result = -1;
    std::cout << "  Logging fallback" << std::endl;
}

// Violates MISRA C++ 2008 Rule 6-2-1: Assignment operator used in sub-expression
int count_valid_entries(const int* entries, int count)
{
    int valid = 0;
    int value = 0;

    for (int i = 0; i < count; i++)
    {
        // Violates Rule 6-2-1: Assignment used within an if-condition sub-expression
        if ((value = entries[i]) > 0)
        {
            valid++;
            std::cout << "  Valid entry[" << i << "] = " << value << std::endl;
        }
    }

    return valid;
}
