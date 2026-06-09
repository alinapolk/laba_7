#include <cassert>
#include <iostream>
#include "task1.h"

void test_basic_forward() { assert(getMopHolder(4, 2) == 3); }
void test_backward_movement() { assert(getMopHolder(5, 6) == 3); }
void test_full_cycles() { assert(getMopHolder(3, 8) == 1); }

int main() {
    std::cout << "Running Assert Tests for Task 1..." << std::endl;
    test_basic_forward(); std::cout << "test_basic_forward ... OK\n";
    test_backward_movement(); std::cout << "test_backward_movement ... OK\n";
    test_full_cycles(); std::cout << "test_full_cycles ... OK\n";
    std::cout << "All assert tests passed!" << std::endl;
    return 0;
}
