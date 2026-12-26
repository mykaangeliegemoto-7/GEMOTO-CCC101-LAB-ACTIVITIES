#include "stdio.h"

void main () {
    int Myka;
    float Gemoto;

    printf("Enter two numbers(int float):");
    scanf("%i %f", &Myka, &Gemoto);

if (Myka > 0) {
    printf("Your number %i is positive\n", Myka);
} else if (Myka < 0) {
    printf("Your number %i is negative\n", Myka);
} else {
   printf("Your number %i is neutral\n", Myka); 
}

if (Gemoto > 0) {
    printf("Your number %f is positive\n", Gemoto);
} else if (Gemoto < 0) {
    printf("Your number %f is negative\n", Gemoto);
} else {
   printf("Your number %f is neutral\n", Gemoto); 
}
}