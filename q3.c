#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Student {
    char name[50];
    int marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);


    struct Student *students = (struct Student*) malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

 
    for(int i = 0; i < n; i++) {
        printf("Enter name of student %d: ", i + 1);
        scanf(" %[^\n]", students[i].name);  
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &students[i].marks);
    }


    printf("\nStudents scoring more than 75 marks:\n");
    for(int i = 0; i < n; i++) {
        if(students[i].marks > 75) {
            printf("%s - %d\n", students[i].name, students[i].marks);
        }
    }

    free(students);  
    return 0;
}
