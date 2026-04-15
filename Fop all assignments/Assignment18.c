#include <stdio.h>
#include <string.h>

// Function to reverse string manually
void reverse(char str[], char rev[]) {
    int len = strlen(str);
    for(int i = 0; i < len; i++) {
        rev[i] = str[len - i - 1];
    }
    rev[len] = '\0';
}

int main() {
    char str1[100], str2[100], rev[100];

    // Input (with spaces)
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Remove newline character
    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    // i) Length
    printf("\nLength of first string = %lu\n", strlen(str1));

    // ii) Reverse
    reverse(str1, rev);
    printf("Reversed string = %s\n", rev);

    // iii) Equality check
    if(strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are NOT equal\n");

    // iv) Palindrome check
    if(strcmp(str1, rev) == 0)
        printf("String is a Palindrome\n");
    else
        printf("String is NOT a Palindrome\n");

    // v) Substring check
    if(strstr(str1, str2) != NULL)
        printf("Second string is a substring of first string\n");
    else
        printf("Second string is NOT a substring of first string\n");

    return 0;
}