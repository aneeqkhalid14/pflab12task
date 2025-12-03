#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter the size for your first array: ");
    scanf("%d", &n);


    int *array = (int*) calloc(n, sizeof(int));
    if(array == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }


    for(int i = 0; i < n; i++) {
        array[i] = 1;
    }


    printf("First array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    free(array);

    array = (int*) malloc(2 * sizeof(int)); 
    if(array == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    array[0] = 10;
    array[1] = 15;

    printf("Second array: %d and %d\n", array[0], array[1]);

    free(array); 
    return 0;
}
