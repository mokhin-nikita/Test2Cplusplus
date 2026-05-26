#include "module_matrix.h"
#include <algorithm> 

int sum_matrix(const std::vector<std::vector<int>>& m) {
    int total = 0;
    for (const auto& row : m) {
        for (int val : row) {
            total += val;
        }
    }
    return total;
}

void transpose_matrix(std::vector<std::vector<int>>& m) {
    if (m.empty()) return; 

    size_t n = m.size();
    for (const auto& row : m) {
        if (row.size() != n) {
            return;
        }
    }

    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1; j < n; ++j) {
            std::swap(m[i][j], m[j][i]);
        }
    }
}