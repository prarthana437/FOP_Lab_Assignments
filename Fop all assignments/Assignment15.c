#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n;

    printf("How many random numbers to generate? ");
    scanf("%d", &n);

    // Seed the random number generator
    srand(time(0));

    printf("Pseudo Random Numbers:\n");

    for(int i = 0; i < n; i++) {
        printf("%d\n", rand());   // generates random number
    }

    return 0;
}