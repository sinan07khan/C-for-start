// string basic operations


#include <stdio.h>
#include <string.h>
int main() 
{

    char str1[20], str2[20];
    printf("Enter a string: \n");
    scanf("%s", str1);
    scanf("%s", str2);

// Calculate and print the length of str1 and str2
    strlen(str1);
    printf("Length of str1: %d\n", (int)strlen(str1));
    strlen(str2);
    printf("Length of str2: %d\n", (int)strlen(str2));


// Compare str1 and str2 and print the result
    strcmp(str1, str2);
    printf("Comparison of str1 and str2: %d\n", strcmp(str1, str2));


// Find the first occurrence of str2 in str1 and print the result
    strstr(str1, str2);
    printf("%s\n", strstr(str1, str2));


// Reverse str2 and print the result
    strrev(str2);
    printf("%s\n", str2);


// Copy str1 to str2 and print both strings
    strcpy(str2, str1);
    printf("%s\n", str1);
    printf("%s\n", str2);


// Concatenate str2 to str1 and print the result
    strcat(str1, str2);
    printf("%s\n", str1);

    
// Convert str to uppercase and print the result
    strupr(str1);
    printf("%s\n", str1);

    
// Convert str to lowercase and print the result
    strlwr(str1);
    printf("%s\n", str1);

// Count vowels and consonants in str1 and print the result
    int vowels = 0, consonants = 0;
    for (int i = 0; i < strlen(str1); i++) {
        if (str1[i] == 'a' || str1[i] == 'e' || str1[i] == 'i' || str1[i] == 'o' || str1[i] == 'u' ||
            str1[i] == 'A' || str1[i] == 'E' || str1[i] == 'I' || str1[i] == 'O' || str1[i] == 'U') {
            vowels++;
        } else if ((str1[i] >= 'a' && str1[i] <= 'z') || (str1[i] >= 'A' && str1[i] <= 'Z')) {
            consonants++;
        }
    }
    printf("Vowels in str1: %d\n", vowels);
    printf("Consonants in str1: %d\n", consonants);

// Count words in str1 and print the result
    int words = 0;
    for (int i = 0; i < strlen(str1); i++) {
        if (str1[i] == ' ') {
            words++;
        }
    }
    printf("Words in str1: %d\n", words + 1);

// Count digits in str1 and print the result
    int digits = 0;
    for (int i = 0; i < strlen(str1); i++) {
        if (str1[i] >= '0' && str1[i] <= '9') {
            digits++;
        }
    }
    printf("Digits in str1: %d\n", digits);

// Count special characters in str1 and print the result
    int specialChars = 0;
    for (int i = 0; i < strlen(str1); i++) {
        if (str1[i] < '0' || (str1[i] > '9' && str1[i] < 'A') || (str1[i] > 'Z' && str1[i] < 'a') || str1[i] > 'z') {
            specialChars++;
        }
    }
    printf("Special characters in str1: %d\n", specialChars);

// Count uppercase and lowercase letters in str1 and print the result
    int uppercase = 0, lowercase = 0;
    for (int i = 0; i < strlen(str1); i++) {
        if (str1[i] >= 'A' && str1[i] <= 'Z') {
            uppercase++;
        } else if (str1[i] >= 'a' && str1[i] <= 'z') {
            lowercase++;
        }
    }
    printf("Uppercase letters in str1: %d\n", uppercase);
    printf("Lowercase letters in str1: %d\n", lowercase);

    // Count vowels and consonants using a switch statement and print the result
    vowels = 0;
    consonants = 0;
    for (int i = 0; i < strlen(str1); i++) {
        switch (str1[i]) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                vowels++;
                break;
            default:
                if ((str1[i] >= 'a' && str1[i] <= 'z') || (str1[i] >= 'A' && str1[i] <= 'Z')) {
                    consonants++;
                }
        }
    }
    printf("Vowels in str1: %d\n", vowels);
    printf("Consonants in str1: %d\n", consonants);

// Count words using strtok and print the result
    words = 0;
    char *token = strtok(str1, " ");
    while (token != NULL) {
        words++;
        token = strtok(NULL, " ");
    }
    printf("Words in str1: %d\n", words);

// Count digits using isdigit and print the result
    digits = 0;
    for (int i = 0; i < strlen(str1); i++) {
        if (isdigit(str1[i])) {
            digits++;
        }
    }
    printf("Digits in str1: %d\n", digits);

    return 0;
}