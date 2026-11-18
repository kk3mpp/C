#include <stdio.h>
#include <string.h>

typedef struct student {
    int id;
    int age;
    char name[256];
} STUDENT;

int main(void) {
    int i;
    STUDENT st[3];
    for (i = 0; i < 3; i++) {
        printf("Name of student %d: ", i + 1);
        fgets(st[i].name, 256, stdin);
        printf("ID Age: ");
        scanf("%d %d", &st[i].id, &st[i].age);
        getchar();
    }
    for (i = 0; i < 3; i++) {
        printf("\n<User %d>\nID: %d\nAge: %d\nName: %s", i + 1, st[i].id, st[i].age, st[i].name);
    }
    return 0;
}