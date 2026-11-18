#include <math.h>
#include <stdio.h>

typedef struct triangle {
    float x[3];
    float y[3];
} TRIANGLE;

float calcarea(TRIANGLE* p);

int main(void) {
    int i;
    TRIANGLE tr;
    TRIANGLE* p;
    p = &tr;

    for (i = 0; i < 3; i++) {
        printf("Enter coordinate of point %d: ", i + 1);
        scanf("%f %f", &(p->x[i]), &(p->y[i]));
    }

    printf("Area: %f", calcarea(p));

    return 0;
}

float calcarea(TRIANGLE* p) {
    float area;
    float t, h;
    float a, b;
    t = sqrt(pow(p->x[0] - p->x[1], 2) + pow(p->y[0] - p->y[1], 2));
    a = (p->y[0] - p->y[1]) / (p->x[0] - p->x[1]);
    b = p->y[0] - a * p->x[0];
    h = fabs(a * p->x[2] - p->y[2] + b) / sqrt(pow(a, 2) + 1);
    area = t * h / 2;
    return area;
}