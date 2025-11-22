#include <stdio.h>
void printBin(unsigned int n)
{
    int i = 7;
    for(i; i>=0; i--)
    {
        printf("%d", (n >> i) & 1);
    }
    printf("\n");
}
void AND(unsigned int a, unsigned int b)
{
     /* C = A && B */
    printf("C = A && B : ");
    printBin(a&&b);

    /* C = A & B */
    printf("C = A & B : ");
    printBin(a&b);
}
void OR(unsigned int a, unsigned int b)
{
    /* C = A || B */
    printf("C = A || B : ");
    printBin(a||b);

    /* C = A | B */
    printf("C = A | B : ");
    printBin(a|b);
}
void NOT(unsigned int a)
{
    /* C = !A */
    printf("C = !A : ");
    printBin(!a);

    /* C = ~A */
    printf("C = ~A : ");
    printBin(~a);
}
void XOR(unsigned int a, unsigned int b)
{
    /* C = A ^ B */
    printf("C = A ^ B : ");
    printBin(a^b);
}
int main()
{
    unsigned int A = 40;
    unsigned int B = 50;

    AND(A, B);
    OR(A, B);
    NOT(A);
    XOR(A, B);
    return 0;
}
