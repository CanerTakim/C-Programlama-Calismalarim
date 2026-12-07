#include <stdio.h>

int main() {
    int i = 1, taban, us;
    long long sonuc = 1;

    printf("Taban sayisini girin: ");
    scanf("%d", &taban);

    printf("Us degerini girin: ");
    scanf("%d", &us);

    while (i <= us) {
        sonuc *= taban;
        i++;
    }

    printf("%d^%d = %lld\n", taban, us, sonuc);
    return 0;
}
