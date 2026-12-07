#include <stdio.h>

int main() {
    int taban, yukseklik;
    float alan;

    printf("Taban uzunlugu (cm): ");
    scanf("%d", &taban);

    printf("Yukseklik (cm): ");
    scanf("%d", &yukseklik);

    alan = (taban * yukseklik) / 2.0;
    printf("Ucgenin alani (cm kare): %.2f\n", alan);

    return 0;
}
