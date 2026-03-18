#include <stdio.h>
int main()
{
    int students[20][2]; // 1st column for roll no, 2nd for marks

    printf("Enter roll number and marks for 20 students:\n");
    for (int i = 0; i < 20; i++)
    {
        printf("Student %d - Roll No, Marks: ", i + 1);
        scanf("%d %d", &students[i][0], &students[i][1]);
    }

    printf("Roll Number and Marks of Students:\n");
    for (int i = 0; i < 20; i++)
    {
        printf("Roll No: %d, Marks: %d\n", students[i][0], students[i][1]);
    }
    return 0;
}
