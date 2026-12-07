#include <stdio.h>

int main() {
    int tamSayi;
    float ondalikSayi;
    double hassasSayi;
    char karakter;

    printf("Bir tam sayi giriniz: ");
    scanf("%d", &tamSayi);

    printf("Bir ondalikli sayi giriniz (float): ");
    scanf("%f", &ondalikSayi);

    printf("Daha hassas bir ondalikli sayi giriniz (double): ");
    scanf("%lf", &hassasSayi);

    printf("Bir karakter giriniz: ");
    scanf(" %c", &karakter);

    printf("\n--- GIRILEN DEGERLER ---\n");
    printf("Tam Sayi (Saga 10 karakter yasli): %10d\n", tamSayi);
    printf("Float (Virgulden sonra 2 basamak): %.2f\n", ondalikSayi);
    printf("Double (Bilimsel gosterim)       : %e\n", hassasSayi);
    printf("Karakter ve ASCII Degeri         : %c -> %d\n", karakter, karakter);

    return 0;
}
