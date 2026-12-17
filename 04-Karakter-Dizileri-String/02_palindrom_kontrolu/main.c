#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char kelime[100];
    int i, uzunluk, palindrom = 1;

    printf("Bir kelime giriniz: ");
    scanf("%99s", kelime);

    uzunluk = strlen(kelime);

    for (i = 0; i < uzunluk / 2; i++) {
        if (kelime[i] != kelime[uzunluk - 1 - i]) {
            palindrom = 0;
            break;
        }
    }

    if (palindrom == 1)
        printf("\n\"%s\" bir palindromdur.\n", kelime);
    else
        printf("\n\"%s\" bir palindrom degildir.\n", kelime);

    return 0;
}
