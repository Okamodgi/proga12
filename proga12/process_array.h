#pragma once
void process_array(int* arr, int size, int* even_count, int* odd_count) {
    *even_count = 0;
    *odd_count = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) % 2 == 0)
            (*even_count)++;
        else
            (*odd_count)++;
    }
}