#include <stdio.h>
#include <stdlib.h>

int main() {
    char metin[100];
    int uzunluk = 0, i;

    printf("Bir metin giriniz: ");
    fgets(metin, sizeof(metin), stdin);

    // Satir sonu ('\n') ve bitis ('\0') karakterlerini saymadan uzunlugu bul
    while (metin[uzunluk] != '\0' && metin[uzunluk] != '\n') {
        uzunluk++;
    }

    printf("\nMetnin uzunlugu: %d\n", uzunluk);
    printf("Metnin tersi   : ");

    for (i = uzunluk - 1; i >= 0; i--) {
        printf("%c", metin[i]);
    }
    printf("\n");

    return 0;
}
