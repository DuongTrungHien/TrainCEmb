#include <stdio.h>

#define OLD_VERSION

#ifdef OLD_VERSION
#warning "Can update!"
#endif

int main()
{
    printf("Dang chay!");
    return 0;
}