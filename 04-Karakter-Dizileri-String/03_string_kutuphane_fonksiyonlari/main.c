#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char ad[50], soyad[50], tamAd[100], kopya[100];

    printf("Adinizi giriniz: ");
    scanf("%49s", ad);

    printf("Soyadinizi giriniz: ");
    scanf("%49s", soyad);

    // Kopyalama ve birlestirme
    strcpy(tamAd, ad);
    strcat(tamAd, " ");
    strcat(tamAd, soyad);

    strcpy(kopya, tamAd);

    printf("\nTam Ad          : %s\n", tamAd);
    printf("Karakter Sayisi : %lu\n", (unsigned long)strlen(tamAd));
    printf("Kopya           : %s\n", kopya);

    // Karsilastirma
    if (strcmp(ad, soyad) == 0)
        printf("Ad ve soyad aynidir.\n");
    else
        printf("Ad ve soyad farklidir.\n");

    return 0;
}
