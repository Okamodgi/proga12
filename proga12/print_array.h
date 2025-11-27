#pragma once
void print_array(int* arr, int size) {
    printf("Исходный массив: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
