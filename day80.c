//Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i;
    char name[50];
    int roll;
    float marks;

    fp = fopen("students.txt", "w");

    if(fp == NULL)
    {
        printf("File could not be opened.");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Writing student records into the file
    for(i = 0; i < n; i++)
    {
        printf("\nEnter name, roll number and marks: ");
        scanf("%s %d %f", name, &roll, &marks);

        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }

    fclose(fp);

    // Opening file in read mode
    fp = fopen("students.txt", "r");

    if(fp == NULL)
    {
        printf("File could not be opened.");
        return 1;
    }

    printf("\n--- Student Records ---\n");

    // Reading and displaying records
    while(fscanf(fp, "%s %d %f", name, &roll, &marks) == 3)
    {
        printf("Name: %s\n", name);
        printf("Roll Number: %d\n", roll);
        printf("Marks: %.2f\n\n", marks);
    }

    fclose(fp);

    return 0;
}
