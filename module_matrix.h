#ifndef MODULE_MATRIX_H
#define MODULE_MATRIX_H

#include <vector>

// Возвращает сумму всех элементов матрицы
int sum_matrix(const std::vector<std::vector<int>>& m);

// Транспонирует квадратную матрицу
void transpose_matrix(std::vector<std::vector<int>>& m);

#endif