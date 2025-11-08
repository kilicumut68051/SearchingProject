#include "Searching.h"
#include <iostream>
#include <vector>
#include <array>

int main() {
    std::vector<int> v = {2, 4, 7, 9, 12, 15, 15, 15, 15, 15, 29, 70, 80, 80};
    std::array<int, 14> a = {2, 4, 7, 9, 12, 15, 15, 15, 15, 15, 29, 70, 80, 80};

    std::cout << binarySearchFirst(v, 15) << std::endl;
    std::cout << binarySearchFirst(a, 15) << std::endl;
    std::cout << binarySearchFirst(v, 5) << std::endl;
}
