#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    FILE *fin, *fout;
    char fin_name[32], fout_name[32];
    char name[256];
    int pt;
    int max_pt = INT_MIN;

    printf("Enter the input file name: ");
    scanf("%s", &fin_name);

    printf("Enter the output file name: ");
    scanf("%s", &fout_name);

    fin = fopen(fin_name, "r");
    if (fin == NULL) {
        printf("ERROR: INPUT FILE\n");
        exit(1);
    }

    fout = fopen(fout_name, "w");
    if (fout == NULL) {
        printf("ERROR: OUTPUT FILE\n");
        exit(1);
    }

    while (fscanf(fin, "%s %d", name, &pt) != EOF) {
        if (pt > max_pt) {
            max_pt = pt;
        }
    }

    fprintf(fout, "082650332 KII KENSHIRO\n");
    fprintf(fout, "CONGRATULATIONS! TO THE TOP SCORER(S) WITH %d POINTS:\n", max_pt);

    rewind(fin);
    while (fscanf(fin, "%s %d", name, &pt) != EOF) {
        if (pt == max_pt) {
            fprintf(fout, "- %s\n", name);
        }
    }

    fprintf(fout, "THE NEXT EXAM IS IN JANUARY... LOCK IN!\n");

    fclose(fin);
    fclose(fout);

    return 0;
}