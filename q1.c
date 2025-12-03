#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Input the size of your array: ");
    scanf("%d", &n);

    int *array = (int*) malloc(n * sizeof(int));
    if(array == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for(int i = 0; i < n; i++) {
        printf("Enter num: ");
        scanf("%d", &array[i]);  
    }

    printf("\nArray elements:\n");
    for(int i = 0; i < n; i++) {
        printf("%d\n", array[i]);
    }

    free(array);  
    return 0;
}
