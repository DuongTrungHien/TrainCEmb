#include <stdio.h>

int main()
{
    int a;
    printf("Nhap so can test : ");
    scanf("%d", &a);
    if ((a & 1) == 0 ) printf ("%d la so chan", a);
    else printf("%d la so le", a);
    return 0;
}