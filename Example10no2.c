#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fin, *fout;
    char buf[256];

    if ((fin = fopen("Input.txt", "r")) == NULL) {
        printf("ERROR: INPUT FILE");
        exit(1);
    }

    if ((fout = fopen("Output.txt", "w")) == NULL) {
        printf("ERROR: INPUT FILE");
        exit(1);
    }

    while (fgets(buf, 256, fin) != NULL) {
        fputs(buf, fout);
    }

    fclose(fin);
    fclose(fout);

    return 0;
}