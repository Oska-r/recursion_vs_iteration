#include "merge_sort.h"
#include <stdlib.h>
#include <stdio.h>

void recursive_merge_sort(int *array, size_t length){
    if (length <= 1){
        return;
    }

    int mid = ((int) length ) / 2;

    int length_left_array = mid;
    int *left_array = malloc(length_left_array * sizeof(int));

    int length_right_array = (int) length - mid;
    int *right_array = malloc(length_right_array * sizeof(int));

    if(left_array == NULL || right_array == NULL){
        fprintf(stderr, "merge sort: malloc fehlgeschlagen\n");
        exit(EXIT_FAILURE);
    }

    for(int i = 0; i < mid; i++){
        left_array[i] = array[i];
    }

    for(int i = mid; i < (int) length; i++){
        right_array[i - mid] = array[i];
    }

    recursive_merge_sort(left_array, length_left_array);
    recursive_merge_sort(right_array, length_right_array);


    merge(left_array, length_left_array, right_array, length_right_array, array);

    free(left_array);
    free(right_array);
}

void iterative_merge_sort(int *array, size_t length){
    int n = (int) length;
    if(n <= 1){
        return;
    }

    int width = 1;

    while(width < n){
        int start = 0;

        while(start + width < n){
            int mid = start + width;

            int end = (start + 2 * width < n) ? start + 2 * width : n;

            int length_left_array = width;
            int *left_array = malloc(length_left_array * sizeof(int));

            int length_right_array = end - mid;
            int *right_array = malloc(length_right_array * sizeof(int));

            if(left_array == NULL || right_array == NULL){
                fprintf(stderr, "merge sort: malloc fehlgeschlagen\n");
                exit(EXIT_FAILURE);
            }

            for(int i = 0; i < length_left_array; i++){
                left_array[i] = array[start + i];
            }

            for(int i = 0; i < length_right_array; i++){
                right_array[i] = array[mid + i];
            }

            merge(left_array, length_left_array, right_array, length_right_array, array + start);

            free(left_array);
            free(right_array);

            start = start + 2 * width;
        }

        width *= 2;
    }
}

void merge(int *left_array, int length_left_array, int *right_array, int length_right_array, int *target_array){
    int left_counter = 0;
    int right_counter = 0;
    for(int i = 0; i < length_left_array + length_right_array; i++){
        if(right_counter >= length_right_array ||
        (left_counter < length_left_array && left_array[left_counter] <= right_array[right_counter])){
            target_array[i] = left_array[left_counter];
            left_counter++;
        } else {
            target_array[i] = right_array[right_counter];
            right_counter++;
        }
    }
}