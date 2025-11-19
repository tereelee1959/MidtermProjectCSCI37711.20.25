#include <iostream>
#include "Heapsort.h"
#include <vector>

int main() {
    std::vector<int> arr = {9, 17, 1, 15, 69, 107, 250, 7, 3};

    Heapsort sorter(arr);

    std::cout << "Original array: ";
    sorter.print();

    sorter.sort();

    std::cout << "Sorted array: ";
    sorter.print();

    return 0;
}