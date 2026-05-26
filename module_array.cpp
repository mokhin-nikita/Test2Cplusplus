#include "module_array.h"
#include <vector>

std::vector<int> filter_positive(const std::vector<int>& v) {
    std::vector<int> result;

    for (int num : v) {
        if (num > 0) {
            result.push_back(num);
        }
    }

    return result;
}

void double_elements(std::vector<int>& v) {
    for (int& num : v) {
        num *= 2;
    }
}