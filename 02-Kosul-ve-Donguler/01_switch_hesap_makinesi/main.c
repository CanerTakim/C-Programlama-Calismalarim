#include <stdio.h>

int main() {
    char islem;
    double sayi1, sayi2;

    printf("Yapmak istediginiz islemi secin (+, -, *, /): ");
    scanf(" %c", &islem);

    printf("Iki sayi giriniz: ");
    scanf("%lf %lf", &sayi1, &sayi2);

    switch (islem) {
        case '+':
            printf("Sonuc: %.2lf\n", sayi1 + sayi2);
            break;
        case '-':
            printf("Sonuc: %.2lf\n", sayi1 - sayi2);
            break;
        case '*':
            printf("Sonuc: %.2lf\n", sayi1 * sayi2);
            break;
        case '/':
            if (sayi2 == 0) {
                printf("Hata: Sifira bolme yapilamaz!\n");
            } else {
                printf("Sonuc: %.2lf\n", sayi1 / sayi2);
            }
            break;
        default:
            printf("Gecersiz islem operatoru!\n");
            break;
    }

    return 0;
}
