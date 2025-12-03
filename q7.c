#include <stdio.h>
#include <string.h>

// Recursive function to check palindrome
int palindrome(char str[], int start, int end) {
    if(start >= end) //base case
        return 1;
    if(str[start] != str[end])
        return 0;
    return palindrome(str, start + 1, end - 1); 
}

int main() {
    char text[100];
    printf("Enter a string: ");
    scanf(" %[^\n]", text);

    int len = strlen(text);

    if(palindrome(text, 0, len - 1))
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");

    return 0;
}
