#ifndef MERGE_SORT_H
#define MERGE_SORT_H

#include <stddef.h>

void recursive_merge_sort(int *array, size_t length);
void iterative_merge_sort(int *array, size_t length);
void merge(int *left_array, int length_left_array, int *right_array, int length_right_array, int *target_array);

#endif
