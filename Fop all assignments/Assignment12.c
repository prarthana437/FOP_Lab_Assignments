#include <stdio.h>

int main() {
    int a, b, i, gcd;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // a) Smallest common divisor (other than 1)
    int found = 0;
    for(i = 2; i <= (a < b ? a : b); i++) {
        if(a % i == 0 && b % i == 0) {
            printf("Smallest Common Divisor (other than 1): %d\n", i);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("No common divisor other than 1\n");
    }

    // b) GCD using Euclidean Algorithm
    int x = a, y = b, temp;

    while(y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }

    gcd = x;
    printf("GCD = %d\n", gcd);

    return 0;
}