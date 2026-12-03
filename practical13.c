\\Check Whether a Number Is Even or Odd Using Ternary Operator
#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    (n % 2 == 0) ? printf("Even") : printf("Odd");

    return 0;
}
