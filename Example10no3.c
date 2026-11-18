#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

int main(void) {
    FILE* fp;
    char fname[32];
    char name[256];
    char tpname[256];
    int point;
    int tppoint = 0;

    printf("Enter the name of the input file: ");
    scanf("%s", fname);
    printf("\n");
    if ((fp = fopen(fname, "r")) == NULL) {
        printf("ERROR INPUT FILE!\n");
        exit(1);
    }

    while ((fscanf(fp, "%s %d", name, &point)) != EOF) {
        if (point > tppoint) {
            tppoint = point;
            strcpy(tpname, name);
        }
    }

    fclose(fp);
    printf("%c WON THE GAME! HIS POINT IS %d!\n", tpname, tppoint);
    return 0;
}