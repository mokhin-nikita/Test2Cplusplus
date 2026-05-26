#include "module_array.h"
#include <iostream>
#include <vector>
#include <cassert>

void test_filter_positive() {
    std::vector<int> empty;
    std::vector<int> result_empty = filter_positive(empty);
    assert(result_empty.empty());
    std::cout << "пустой массив";

    std::vector<int> all_positive = { 1, 2, 3, 4, 5 };
    std::vector<int> result_all_positive = filter_positive(all_positive);
    assert(result_all_positive == all_positive);
    std::cout << "все положительные";

    std::vector<int> all_negative = { -1, -2, -3, -4, -5 };
    std::vector<int> result_all_negative = filter_positive(all_negative);
    assert(result_all_negative.empty());
    std::cout << "все отрицательные";

    std::vector<int> with_zeros = { 0, 1, 0, -1, 0, 2 };
    std::vector<int> expected_with_zeros = { 1, 2 };
    std::vector<int> result_with_zeros = filter_positive(with_zeros);
    assert(result_with_zeros == expected_with_zeros);
    std::cout << "с нулями";

    std::vector<int> mixed = { -5, -3, 0, 1, 4, -2, 7, 0, 9 };
    std::vector<int> expected_mixed = { 1, 4, 7, 9 };
    std::vector<int> result_mixed = filter_positive(mixed);
    assert(result_mixed == expected_mixed);
    std::cout << "смешанный массив";

    std::vector<int> single_positive = { 10 };
    std::vector<int> result_single_positive = filter_positive(single_positive);
    assert(result_single_positive == single_positive);

    std::vector<int> single_negative = { -10 };
    std::vector<int> result_single_negative = filter_positive(single_negative);
    assert(result_single_negative.empty());

    std::vector<int> single_zero = { 0 };
    std::vector<int> result_single_zero = filter_positive(single_zero);
    assert(result_single_zero.empty());
    std::cout << "один элемент";

    std::vector<int> original = { -1, 2, -3, 4 };
    std::vector<int> copy = original;
    filter_positive(original);
    assert(original == copy);
    std::cout << "исходный массив не изменён";
}

void test_double_elements() {
    std::vector<int> empty;
    double_elements(empty);
    assert(empty.empty());
    std::cout << "пустой массив";

    std::vector<int> positive = { 1, 2, 3, 4, 5 };
    double_elements(positive);
    std::vector<int> expected_positive = { 2, 4, 6, 8, 10 };
    assert(positive == expected_positive);
    std::cout << "положительные числа";

    std::vector<int> negative = { -1, -2, -3, -4, -5 };
    double_elements(negative);
    std::vector<int> expected_negative = { -2, -4, -6, -8, -10 };
    assert(negative == expected_negative);
    std::cout << "отрицательные числа";

    std::vector<int> zeros = { 0, 1, 0, -1, 0 };
    double_elements(zeros);
    std::vector<int> expected_zeros = { 0, 2, 0, -2, 0 };
    assert(zeros == expected_zeros);
    std::cout << "с нулями";

    std::vector<int> mixed = { 1, -2, 3, -4, 5, 0 };
    double_elements(mixed);
    std::vector<int> expected_mixed = { 2, -4, 6, -8, 10, 0 };
    assert(mixed == expected_mixed);
    std::cout << "смешанный массив";

    std::vector<int> single = { 7 };
    double_elements(single);
    assert(single[0] == 14);
    std::cout << "один элемент";

    std::vector<int> large = { 1000, 2000, 3000 };
    double_elements(large);
    std::vector<int> expected_large = { 2000, 4000, 6000 };
    assert(large == expected_large);
    std::cout << "большие числа";

    std::vector<int> original = { 1, 2, 3 };
    std::vector<int> copy_before = original;
    double_elements(original);
    assert(original != copy_before); 
    assert(original[0] == 2 && original[1] == 4 && original[2] == 6);
    std::cout << "исходный массив изменён";
}

int main() {
    test_filter_positive();
    test_double_elements();
    return 0;
}
