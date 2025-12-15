/*#include <stdio.h>

int main() {
    int a, b;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    if (*p1 > *p2)
        printf("Maximum number = %d\n", *p1);
    else
        printf("Maximum number = %d\n", *p2);

    return 0;
}*/


/*#include <stdio.h>

int main() {
    int arr[5], i;

    printf("Enter 5 elements:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array in reverse order:\n");
    for (i = 4; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    return 0;
}*/


#include <stdio.h>

int main() {
    char ch;
    char *ptr;

    ch = 'A';
    ptr = &ch;

    while (*ptr <= 'Z') {
        printf("%c ", *ptr);
        (*ptr)++;
    }

    return 0;
}
