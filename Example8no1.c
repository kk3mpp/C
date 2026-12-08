#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

void swappin(int** arr, int swnum[2][2]);

int main(void) {
    int** arr;
    int n, i, j, k = 1;
    int swnum[2][2];
    bool isStillSwappin = true;

    printf("Enter a size of a square array: ");
    scanf("%d", &n);

    arr = (int**)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        arr[i] = (int*)malloc(n * sizeof(int));
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            arr[i][j] = i + j;
        }
    }

    while (isStillSwappin && k != 0) {
        for (i = 0; i < 2; i++) {
            printf("\nEnter a pos of point %d: ", i + 1);
            scanf("%d %d", &swnum[i][0], &swnum[i][1]);
        }

        swappin(arr, swnum);
        printf("\n");

        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                printf("%d ", arr[i][j]);
            }
            printf("\n");
        }

        printf("\nEnter 1 to continue, 0 to close: ");
        isStillSwappin = (scanf("%d", &k) == 1 && k != 0);
    }

    free(arr);
    return 0;
}

void swappin(int** arr, int swnum[2][2]) {
    int tmp;
    tmp = arr[swnum[0][0]][swnum[0][1]];
    arr[swnum[0][0]][swnum[0][1]] = arr[swnum[1][0]][swnum[1][1]];
    arr[swnum[1][0]][swnum[1][1]] = tmp;
}