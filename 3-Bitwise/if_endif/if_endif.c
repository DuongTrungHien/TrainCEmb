#include <stdio.h>

#define ENABLE 1

int main()
{

    #if ENABLE
    printf("Chuong trinh da duoc kich hoat!\n");
    #endif 

    printf("Chuong trinh da ket thuc!\n");
    return 0;
}