#include <stdio.h>
int main()
{
    float myka, gemoto, sum;
    printf("Enter the first number: ");
    scanf("%f", &myka);
    printf("Enter the second number: ");
    scanf("%f", &gemoto);
    sum = myka + gemoto;
    printf("The sum of %.2f and %.2f is: %.2f\n", myka, gemoto, sum);
    return 0;
}   