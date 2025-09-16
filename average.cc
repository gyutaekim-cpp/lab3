#include "average.h"

double average(Wrapper w) {
    int sum = 0;
    int number;
    for (int i = 0; i <= 4; i++) { 
        number = w.numbers[i];
        sum += number;
    }
    return (double)sum / 4;
}