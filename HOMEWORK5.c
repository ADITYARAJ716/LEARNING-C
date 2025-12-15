#include <stdio.h>
#include<math.h>
// a. Function to find sum of digits of a number
int sumOfDigits(int n) {
    int sum = 0;
    if (n < 0)
        n = -n;   // handle negative numbers

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

// b. Function to find square root of a number
double squareRoot(double n) {
    return sqrt(n);
}

// c. Function to print "Hot" or "Cold" based on temperature
void temperatureCheck(int temp) {
    if (temp >= 30)
        printf("Hot\n");
    else
        printf("Cold\n");
}

// d. Custom power function
double myPow(double base, int exponent) {
    double result = 1.0;
    int i;
    for (i = 0; i < exponent; i++) {
        result *= base;
    }
    if (exponent < 0)
        return 1 / result;
    return result;
}

int main() {
    int num, temp, exp;
    double base;

    // Sum of digits
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Sum of digits = %d\n", sumOfDigits(num));

    // Square root
    printf("Enter a number for square root: ");
    scanf("%d", &num);
    printf("Square root = %.2f\n", squareRoot(num));

    // Temperature check
    printf("Enter temperature: ");
    scanf("%d", &temp);
    temperatureCheck(temp);

    // Power function
    printf("Enter base and exponent: ");
    scanf("%lf %d", &base, &exp);
    printf("Result = %.2f\n", myPow(base, exp));

    return 0;
}
