#include "module_matrix.h"
#include <iostream>
#include <vector>
#include <cassert>

void test_sum_matrix() {
    std::vector<std::vector<int>> empty;
    assert(sum_matrix(empty) == 0);
    std::cout << "пустая матрица";

    std::vector<std::vector<int>> m1 = { {5} };
    assert(sum_matrix(m1) == 5);
    std::cout << "матрица 1x1";

    std::vector<std::vector<int>> m3x3 = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    assert(sum_matrix(m3x3) == 45);
    std::cout << "матрица 3x3";

    std::vector<std::vector<int>> m_neg = {
        {-1, -2},
        {3, 4}
    };
    assert(sum_matrix(m_neg) == 4);
    std::cout << "матрица с отрицательными числами";
}

void test_transpose_matrix() {
    std::vector<std::vector<int>> non_square = {
        {1, 2, 3},
        {4, 5, 6}
    };
    auto original = non_square;
    transpose_matrix(non_square);
    assert(non_square == original); 
    std::cout << "неквадратная матрица";

    std::vector<std::vector<int>> m2x2 = {
        {1, 2},
        {3, 4}
    };
    transpose_matrix(m2x2);
    std::vector<std::vector<int>> expected2x2 = {
        {1, 3},
        {2, 4}
    };
    assert(m2x2 == expected2x2);
    std::cout << "матрица 2x2";

    std::vector<std::vector<int>> m3x3 = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    transpose_matrix(m3x3);
    std::vector<std::vector<int>> expected3x3 = {
        {1, 4, 7},
        {2, 5, 8},
        {3, 6, 9}
    };
    assert(m3x3 == expected3x3);
    std::cout << "матрица 3x3";

    std::vector<std::vector<int>> empty;
    transpose_matrix(empty);
    std::cout << "пустая матрица";
}

int main() {
    test_sum_matrix();
    test_transpose_matrix();
    return 0;
}