#include <stdio.h>

int main(void) {
    int a = 8, b = 2;
    int *pa, *pb, tmp;

    pa = &a;  // 여기서 pa는 a의 adress
    pb = &b;

    tmp = *pa;  // *pa는 pa(adress)의 실재 그리고 a
    *pa = *pb;
    *pb = tmp;

    printf("%d %d\n", a, b);

    return 0;
}