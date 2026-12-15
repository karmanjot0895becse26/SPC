#include <stdio.h>
int main(){
    int a = 10, b = 5;
    int c = 10;
 printf(“Arithmetic Operations:\n”);
    printf(“Addition = %d\n”, a + b);
    printf(“Subtraction = %d\n”, a – b);
    printf(“Multiplication = %d\n”, a * b);
    printf(“Division = %d\n”, a / b);
    printf(“Modulus = %d\n”, a % b);
printf(“\nRelational Operations:\n”);
    printf(“a > b = %d\n”, a > b);
    printf(“a == b = %d\n”, a == b);
printf(“\nLogical Operations:\n”);
    printf(“AND = %d\n”, (a > b) && (b > 0));
    printf(“OR = %d\n”, (a < b) || (b > 0));
printf(“\nAssignment Operations:\n”);
    c += 5;
printf(“c += 5 = %d\n”, c);
printf(“\nIncrement/Decrement:\n”);
    printf(“Increment = %d\n”, ++a);
    printf(“Decrement = %d\n”, --b);
printf(“\nBitwise Operations:\n”);
    printf(“Bitwise AND = %d\n”, a & b);
    printf(“Bitwise OR = %d\n”, a | b);
    printf(“Bitwise XOR = %d\n”, a ^ b);
return 0;
}
