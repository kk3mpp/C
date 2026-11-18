#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

int main(void) {
    FILE* fp;
    char fname[32];
    char name[256];
    char taname[256], hename[256];
    float tallest = 0.0, heaviest = 0.0;
    float tallav, heav;
    float tall, weight;
    int penum;

    printf("Enter the name of the input file: ");
    scanf("%s", fname);
    printf("\n");
    if ((fp = fopen(fname, "r")) == NULL) {
        printf("ERROR INPUT FILE!\n");
        exit(1);
    }

    while ((fscanf(fp, "%c %f %f", name, &tall, &weight)) != EOF) {
        penum++;
        if (tall > tallest) {
            strcpy(taname, name);
            tallest = tall;
        }
        if (weight > heaviest) {
            strcpy(taname, name);
            tallest = tall;
        }
        tallav = tallav + tall;
        heav = heav + weight;
    }
    tallav = tallav / penum;
    heav = heav / penum;
    fclose(fp);
    printf("%c WAS TALLEST: %fCM\n%c WAS HEAVIEST: %fKG\n", taname, tallest, hename, heaviest);
    printf("AVERAGE HEIGHT: %fCM\nAVERAGE WEIGHT: %fKG\n", tallav, heav);
    return 0;
}