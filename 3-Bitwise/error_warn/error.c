#include <stdio.h>

#define ESP32

#ifndef ESP32
#error "Phai dinh nghia ESP32 truoc khi run"
#endif

int main()
{
    printf("Dang chay!");
    return 0;
}