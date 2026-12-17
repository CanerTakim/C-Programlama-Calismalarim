#include <stdio.h>
#include <stdlib.h>

int main() {
    int a[100][100];
    int simetri = 1;
    int x, y, i, j;

    printf("Matrisin satir sayisini girin: ");
    scanf("%d", &x);
    printf("Matrisin sutun sayisini girin: ");
    scanf("%d", &y);

    if (x != y) {
        printf("\nKare matris olmadigi icin simetrik degildir.\n");
        return 0;
    }

    printf("\nMatrisin degerlerini girin:\n");
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            printf("Deger [%d][%d] --> ", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            if (a[i][j] != a[j][i]) {
                simetri = 0;
                break;
            }
        }
        if (simetri == 0) break;
    }

    if (simetri == 1)
        printf("\nMatris Simetriktir.\n");
    else
        printf("\nMatris Simetrik Degildir.\n");

    return 0;
}
