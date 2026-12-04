#include <stdio.h>

struct student{
        int roll;
        char name[100];
        int total;

    };

int main(){
    struct student s;
    int n;
    FILE *fptr;
    fptr = fopen("SVNITSTUDENT.JAVA","a");

    printf("Enter number of students to be appended:");
    scanf("%d", &n);

    for (int  i = 0; i < n; i++)
    {
        printf("----Enter details of student %d----\n", i+1);

        printf("Enter roll number:");
        scanf("%d", &s.roll);

        printf("\nEnter name:");
        scanf("%s", s.name);

        printf("\nEnter total marks: ");
        scanf("%d", s.total);

        fprintf(fptr, "%d\t%s\t%d\n", s.roll, s.name, s.total);
    }
    
    fclose(fptr);
    printf("File successfully appended named SVNITSTUDENT.JAVA");


    return 0;
}