/* what a "nested loop" is & print this
pattern using it.
*****
*****
*****
*****
b. Write a program to check if a number is prime or not.

c. Write a program to print prime numbers in a range*/

#include <stdio.h>

int main() {
    int num, i, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        printf("Not a prime number\n");
        return 0;
    }

    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    return 0;
}




#include <stdio.h>

int main() {
    int start, end, i, j, isPrime;

    printf("Enter start and end range: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers between %d and %d are:\n", start, end);

    for (i = start; i <= end; i++) {
        if (i <= 1)
            continue;

        isPrime = 1;

        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime)
            printf("%d ", i);
    }

    return 0;
}
