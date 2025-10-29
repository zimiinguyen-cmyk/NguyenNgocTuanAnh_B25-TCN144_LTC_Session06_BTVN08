#include <stdio.h>

int main(){
    int a, b, x, y;
    printf("Nhap 2 so nguyen duong: ");
    scanf("%d %d", &a, &b);
    x = a; y = b;
    while (x != y)
        if (x < y) x += a;
        else y += b;
    printf("BCNN = %d\n", x);
    return 0;
}
