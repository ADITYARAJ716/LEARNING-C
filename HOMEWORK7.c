/*an array of numbers, find how many times does
a number 'x' occurs.

b. Write a program to print the largest number in an
array.
c. Write a program to insert an element at the end of
an array.*/



#include <stdio.h>

int main() {
    int n, i, x, count = 0;
    int arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element x to search: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            count++;
        }
    }

    printf("%d occurs %d times in the array.\n", x, count);

    return 0;
}

#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int largest;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];              // assume first is largest

    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Largest element = %d\n", largest);

    return 0;
}





#include <stdio.h>

int main() {
    int n, i, x;
    int arr[101];  // 1 extra space for new element

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to insert at end: ");
    scanf("%d", &x);

    arr[n] = x;   // put new element at index n
    n = n + 1;    // size increased by 1

    printf("Array after insertion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
