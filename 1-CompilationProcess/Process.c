#include <stdio.h>

int main()
{
    int i = 1;
    int tong = 0;
    for(i; i<=10;i++)
    {
        tong += i;
    }

    printf("Tong tu 1 -> 10 : %d", tong);
}