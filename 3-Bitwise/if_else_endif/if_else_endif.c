#include <stdio.h>

#define VERSION 1

int main()
{

    #if VERSION == 1
    printf("Da kich hoat chuc nang 1!\n");
    #else
    printf("Da kich hoat chuc nang khac!\n");
    #endif 

    printf("Chuong trinh da ket thuc!\n");
    return 0;
}