#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

#include "kkfileutil.h"

void gragen(int frt[10]);

int main(void) {
    FILE* fin;
    int tmpscore;
    int maxscore = INT_MIN;
    int n, sum, rng;
    int freqtable[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    char tmpname[32], maxname[32];

    fin = kkfin("Input.txt");

    while (fscanf(fin, "%s %d", tmpname, &tmpscore) != EOF) {
        // if (tmpscore = maxscore) {
        //     return 0;
        // }
        if (tmpscore > maxscore) {
            strcpy(maxname, tmpname);
            maxscore = tmpscore;
        }
        if (tmpscore == 100) {
            freqtable[10] = freqtable[10] + 1;
        } else {
            rng = (float)tmpscore / 10.0;
            freqtable[(int)rng] = freqtable[(int)rng] + 1;
        }
        sum = sum + tmpscore;
        n = n + 1;
    }

    printf("RESULT\n\nAVERAGE: %.0f\n\n", (float)sum / (float)n);
    gragen(freqtable);
    printf("CONGURATULATIONS TO %s FOR GETTING THE HIGHEST SCORE OF ALL: %d POINTS!\n", maxname, maxscore);

    fclose(fin);
    return 0;
}

void gragen(int frt[10]) {
    int i, j;
    int rng = -1;
    for (i = 0; i < 10; i++) {
        if (rng == 89) {
            printf(" 90 - 100: ");
        } else {
            printf("%3d - %3d: ", rng + 1, rng + 10);
        }
        for (j = 0; j < frt[i]; j++) {
            printf(" * ");
        }
        printf("\n");
        rng = rng + 10;
    }
    printf("\n");
}
