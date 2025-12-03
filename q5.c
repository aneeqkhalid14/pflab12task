#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int len1, len2;
    printf("Enter maximum length for first string: ");
    scanf("%d", &len1);
    printf("Enter maximum length for second string: ");
    scanf("%d", &len2);

    char *str1 = (char*) malloc((len1 + 1) * sizeof(char));
    char *str2 = (char*) malloc((len2 + 1) * sizeof(char));
    if(str1 == NULL || str2 == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    getchar();
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    int totalLen = strlen(str1) + strlen(str2);
    char *concat = (char*) malloc((totalLen + 1) * sizeof(char));
    if(concat == NULL) {
        printf("Memory allocation failed!\n");
        free(str1);
        free(str2);
        return 1;
    }
    strcpy(concat, str1);   
    strcat(concat, str2);  
    printf("Concatenated string: %s\n", concat);
    free(str1);
    free(str2);
    free(concat);

    return 0;
}
