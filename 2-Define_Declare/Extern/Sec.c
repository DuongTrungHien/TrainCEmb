#include <stdio.h>

extern int count;

void Print();
int main()
{
    printf("Count truoc khi o sec: ");
    Print();

    count += 5  ;
    printf("\nCount sau khi o sec: ");
    Print();
}