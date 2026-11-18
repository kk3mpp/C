#include <stdio.h>

typedef struct city {
    char pref[256];
    char name[256];
    float area;
    int popu;
} CITY;

int main(void) {
    CITY ct;
    CITY* p;
    p = &ct;
    printf("Prefecture Name Area Population: ");
    scanf("%s %s %f %d", p->pref, p->name, &(p->area), &(p->popu));  // Without adress, the value cannot be changed! Do not forget & when modifing value in functions.
    return 0;
}