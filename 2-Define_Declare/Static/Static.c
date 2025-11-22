#include <stdio.h>

void CongDon(int n)
{
    static int Tong = 0;
    Tong += n;
    printf("Tong sau khi cong them %d la : %d\n", n, Tong);
}

int main()
{
    CongDon(1);
    CongDon(5);
    CongDon(7);
    CongDon(10);
    return 0;
}