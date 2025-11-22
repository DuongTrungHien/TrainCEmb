#include <stdio.h>

#define ON

int main()
{
    #ifndef ON
    printf("ON!\n");
    #else
    printf("OFF\n");
    #endif

    printf("Chuong trinh da ket thuc!");
    return 0;
}