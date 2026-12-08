#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, q;
    scanf("%d %d", &n, &q);

    int **seqList = (int **)malloc(n * sizeof(int *));
    int *size = (int *)calloc(n, sizeof(int));
    int *capacity = (int *)calloc(n, sizeof(int));

    for(int i = 0; i < n; i++)
        seqList[i] = NULL;

    int lastAnswer = 0;

    for(int i = 0; i < q; i++) {
        int type, x, y;
        scanf("%d %d %d", &type, &x, &y);

        int idx = (x ^ lastAnswer) % n;

        if(type == 1) {
            if(size[idx] == capacity[idx]) {
                capacity[idx] = capacity[idx] == 0 ? 1 : capacity[idx] * 2;
                seqList[idx] = realloc(seqList[idx],
                                       capacity[idx] * sizeof(int));
            }

            seqList[idx][size[idx]++] = y;
        }
        else if(type == 2) {
            lastAnswer = seqList[idx][y % size[idx]];
            printf("%d\n", lastAnswer);
        }
    }

    for(int i = 0; i < n; i++)
        free(seqList[i]);

    free(seqList);
    free(size);
    free(capacity);

    return 0;
}
