#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fin, *fout;
    int n, i = 0;
    float span, temp, t = 0.0;
    char fname[32];

    printf("Enter the name of the input file: ");
    scanf("%s", fname);
    printf("\n");
    if ((fin = fopen(fname, "r")) == NULL) {
        printf("ERROR INPUT FILE!\n");
        exit(1);
    }

    if ((fout = fopen("Output.txt", "w")) == NULL) {
        printf("ERROR OUTPUT FILE!\n");
        exit(1);
    }

    fscanf(fin, "%d %f", &n, &span);

    fprintf(fout, "T: TEMP\n");

    while ((fscanf(fin, "%f", &temp)) != EOF && i < n) {
        fprintf(fout, "%f: %f\n", t, temp);
        t = t + span;
        i++;
    }

    fclose(fin);
    fclose(fout);
    return 0;
}