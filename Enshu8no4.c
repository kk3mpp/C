#include <stdio.h>
#include <stdlib.h>

unsigned long geoprog(float a, float r, int n);
int main(void) {
    float a, r;
    int n;
    float geosum;

    printf("Enter A / R / N: ");
    scanf("%f %f %d", &a, &r, &n);

    geosum = geoprog(a, r, n);
    pritnf("%f", geosum);

    return 0;
}

unsigned long geoprog(float a, float r, int n) {
    if (n != 1) {
        a = a + r * geoprog(a, r, n - 1);
        printf("\n%f", a);
    }
    return a;
}