#include "demo.h"
#include <iostream>

// ============================================================
// MISRA C++ 2008 Violations: Memory and Resources
// ============================================================

// --- SensorBuffer implementation ---
// Violates MISRA C++ 2008 Rule 18-4-1: Dynamic heap memory allocation shall not be used

SensorBuffer::SensorBuffer(int capacity)
    : capacity_(capacity), count_(0)
{
    // Violates Rule 18-4-1: use of new for dynamic memory allocation
    data_ = new double[capacity_];
}

SensorBuffer::~SensorBuffer()
{
    // Violates Rule 18-4-1: use of delete for dynamic memory deallocation
    delete[] data_;
}

void SensorBuffer::add_reading(double value)
{
    if (count_ < capacity_)
    {
        data_[count_] = value;
        count_++;
    }
}

double SensorBuffer::get_average() const
{
    if (count_ == 0)
    {
        return 0.0;
    }

    double sum = 0.0;
    for (int i = 0; i < count_; i++)
    {
        sum += data_[i];
    }
    return sum / count_;
}

// Violates MISRA C++ 2008 Rule 9-3-1: const member function returns non-const pointer to member data
double* SensorBuffer::get_raw_data() const
{
    return data_;
}

// Violates MISRA C++ 2008 Rule 7-5-4: Functions shall not call themselves, either directly or indirectly
int compute_factorial(int n)
{
    // Violates Rule 7-5-4: direct recursion
    if (n <= 1)
    {
        return 1;
    }
    return n * compute_factorial(n - 1);
}

void run_memory_demo()
{
    // Violates Rule 18-4-1: dynamic allocation with new
    SensorBuffer* buffer = new SensorBuffer(10);

    buffer->add_reading(23.5);
    buffer->add_reading(24.1);
    buffer->add_reading(22.8);

    std::cout << "  Sensor average: " << buffer->get_average() << std::endl;

    double* raw = buffer->get_raw_data();
    std::cout << "  First raw reading: " << raw[0] << std::endl;

    // Violates Rule 18-4-1: dynamic deallocation with delete
    delete buffer;
}
