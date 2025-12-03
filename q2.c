#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char *text;
    int length;

    printf("What's the maximum length for your string: ");
    scanf("%d",&length);

    text = (char*) malloc((length + 1) * sizeof(char));
    if(text == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter your text: ");
    scanf(" %[^\n]", text);  

    int len = strlen(text);
    printf("Reversed text: ");
    for(int x = len - 1; x >= 0; x--){
        printf("%c", text[x]);
    }
    printf("\n");

    free(text); 
    return 0;
}
