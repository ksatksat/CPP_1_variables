// cplusplus_variables_example.cpp
#include <iostream>
#include <string>
#include <vector>
#include <array>

enum class Color : int
{
    Red = 1,
    Green = 2,
    Blue = 3
};

struct Point
{
    double x{0.0}; // in-class member initializer (C++11+)
    double y{0.0};
};

int global_counter = 0;        // global variable (zero-initialized before main)
static int static_counter = 5; // static storage duration, internal linkage

int main()
{
    // --- Basic built-in types ---
    int a = 10;                    // signed integer
    unsigned int b = 20u;          // unsigned integer
    long long big = 1'000'000'000; // long long literal with digit separators (C++14+)
    float f = 3.14f;               // single-precision floating point
    double d = 2.718281828459;     // double-precision floating point
    bool flag = true;              // boolean

    // --- Character and string ---
    char ch = 'A';
    std::string name = "Alice";

    // --- Const and constexpr ---
    const int maxUsers = 100;           // runtime constant (read-only)
    constexpr double pi = 3.1415926535; // compile-time constant

    // --- auto type deduction ---
    auto inferredInt = 42;     // deduced as int
    auto inferredDouble = 4.5; // deduced as double
    auto inferredString = std::string("hello");

    // --- References and pointers ---
    int value = 7;
    int &refValue = value;  // reference to value
    int *ptrValue = &value; // pointer to value

    // modify through reference and pointer
    refValue += 3;  // value becomes 10
    *ptrValue += 5; // value becomes 15

    // --- Arrays and containers ---
    int arr[3] = {1, 2, 3};                // C-style array
    std::array<int, 3> stdArr = {4, 5, 6}; // std::array (fixed-size)
    std::vector<int> vec = {7, 8, 9, 10};  // dynamic-size container

    // --- Struct / aggregate initialization ---
    Point p{1.2, 3.4};

    // --- Enum class usage ---
    Color c = Color::Green;

    // --- Output values ---
    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";
    std::cout << "big = " << big << "\n";
    std::cout << "f = " << f << ", d = " << d << "\n";
    std::cout << "flag = " << std::boolalpha << flag << "\n";
    std::cout << "ch = " << ch << ", name = " << name << "\n";
    std::cout << "maxUsers = " << maxUsers << ", pi = " << pi << "\n";
    std::cout << "inferredInt = " << inferredInt << ", inferredDouble = " << inferredDouble << "\n";
    std::cout << "value (after ref/pointer) = " << value << "\n";
    std::cout << "arr[0] = " << arr[0] << ", stdArr[2] = " << stdArr[2] << "\n";
    std::cout << "vec size = " << vec.size() << ", vec[0] = " << vec[0] << "\n";
    std::cout << "Point p = (" << p.x << ", " << p.y << ")\n";
    std::cout << "Color c (underlying) = " << static_cast<int>(c) << "\n";

    // --- Scope and lifetime demonstration ---
    {
        int temporary = 99; // local to this block, destroyed at block exit
        std::cout << "temporary = " << temporary << "\n";
    }
    // temporary is not accessible here

    // modify globals/statics
    ++global_counter;
    ++static_counter;
    std::cout << "global_counter = " << global_counter << ", static_counter = " << static_counter << "\n";

    return 0;
}
