#include <stdio.h>

struct Student 
{
    char name[50];
    int roll;
    float marks;
};

int main() 
{
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    // Taking input for N students
    for (int i = 0; i < n; i++) 
    {
        printf("\nEnter information for Student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Roll: ");
        scanf("%d", &s[i].roll);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Displaying information for N students
    printf("\n--- Student Information ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name  : %s\n", s[i].name);
        printf("Roll  : %d\n", s[i].roll);
        printf("Marks : %.2f\n", s[i].marks);
    }

    return 0;
}
