#include <stdio.h>
int globalNum = 100;
int main(){
    int studentAge = 18;
    float studentMarks = 85.5;
    char grade = ‘A’;
    const int MAX_MARKS = 100;
 printf(“Age = %d\n”, studentAge);
    printf(“Marks = %.2f\n”, studentMarks);
    printf(“Grade = %c\n”, grade);
    printf(“Maximum Marks = %d\n”, MAX_MARKS);
    printf(“Global Number = %d\n”, globalNum);
return 0;
}

