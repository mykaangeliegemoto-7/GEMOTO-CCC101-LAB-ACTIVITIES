#include "stdio.h"

int maximum(int Myka[]) {
    int max = Myka[0];
    for (int i=0; i < 10; i++) {
        if (Myka[i] > max) {
            max = Myka[i];
        }
    }
    return max;
}

int minimum(int Gemoto[]) {
    int min = Gemoto[0];
    for (int i=0; i < 10; i++) {
        if (Gemoto[i] < min) {
            min = Gemoto[i];
        }
    }
    return min;
}

void main() {
    int x [10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int y [10] = {22, -12, 38, 41, 54, 67, 72, 14, 91, -10};
    
    printf("Maximum number is:%i\n", maximum(x));
    printf("Minimum number is:%i\n", minimum(y));
    printf("Maximum number is:%i\n", maximum(y));
    printf("Minimum number is:%i\n", minimum(x));
}