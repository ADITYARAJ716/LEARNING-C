/*a. Write a program to convert all lowercase vowels to
uppercase in a string.
8
b. Write a program to print the highest frequency
character in a string.
c. Write a program to remove blank spaces in a string.
d. Write a program to replace lowercase letters with
uppercase & vice versa in a string.*/



#include <stdio.h>

int main() {
    char str[100];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
            str[i] == 'o' || str[i] == 'u') {
            str[i] = str[i] - ('a' - 'A');   // make vowel uppercase
        }
    }

    printf("After converting vowels: %s", str);
    return 0;
}




#include <stdio.h>

#define ASCII_SIZE 256

int main() {
    char str[200];
    int freq[ASCII_SIZE] = {0};
    int i, max = 0;
    char maxChar;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        unsigned char ch = str[i];
        freq[ch]++;

        if (freq[ch] > max && ch != '\n') {   // ignore newline
            max = freq[ch];
            maxChar = ch;
        }
    }

    printf("Highest frequency character: '%c' occurs %d times\n", maxChar, max);
    return 0;
}



#include <stdio.h>

int main() {
    char str[200];
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {        // skip space characters
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';

    printf("String after removing spaces: %s\n", str);
    return 0;
}





#include <stdio.h>

int main() {
    char str[200];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');    // lower -> upper
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + ('a' - 'A');    // upper -> lower
        }
    }

    printf("After toggling case: %s", str);
    return 0;
}
