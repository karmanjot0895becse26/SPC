#include <stdio.h>
int main(){
    int a = 10, b = 20, c = 15;
    int max;
    float x = 12.75;
    char ch = ‘A’;
max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf(“Maximum = %d\n”, max);
 printf(“Float to Int = %d\n”, (int)x);
    printf(“Int to Float = %.2f\n”, (float)a);
    printf(“Char to Int = %d\n”, (int)ch);
    printf(“Int to Char = %c\n”, (char)65);
return 0;
}
