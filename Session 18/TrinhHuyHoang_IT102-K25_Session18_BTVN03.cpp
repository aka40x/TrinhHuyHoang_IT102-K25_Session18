#include <stdio.h>
void Tong(int a, int b, int *ketqua) {
    *ketqua = a+b;
}
int main() {
    int x=25;
    int y=04;
    int sum=0;
    Tong(x, y, &sum);
    printf("Tong cua %d va %d la: %d\n",x,y,sum);
    return 0;
}
