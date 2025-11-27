#include "input.h"
#include "print_result.h"
#include "process_array.h"
#include "print_array.h"
#include <iostream>
#include <stdio.h>
#include <locale.h>



int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    const int SIZE = 20;
    int mass[SIZE];
    int cth, necth;
    input_array(mass, SIZE);
    print_array(mass, SIZE);
    process_array(mass, SIZE, &cth, &necth);
    print_results(cth, necth);
    return 0;
}
