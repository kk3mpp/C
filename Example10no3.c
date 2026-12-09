#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

#include "stdfile.h"

int main(void) {
    FILE* fin;
    int tmpscore;
    int maxscore = INT_MIN;
    char tmpname[32], maxname[32];

    fin = kkfin("Input.txt");

    while (fscanf(fin, "%s %d", tmpname, &tmpscore) != EOF) {
        if (tmpscore > maxscore) {
            strcpy(maxname, tmpname);
            maxscore = tmpscore;
        }
    }

    printf("CONGURATULATION %s FOR GETTING THE HIGHEST SCORE OF ALL, %d!\n", maxname, maxscore);

    fclose(fin);
    return 0;
}

// ADDING SIMPLE TEXT EDITOR?