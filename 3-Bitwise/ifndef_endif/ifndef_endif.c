#include <stdio.h>

#define ON

int main()
{
    #ifndef ON
    printf("Da bat!\n");
    #endif

    printf("Chuong trinh da ket thuc!");
    return 0;
}