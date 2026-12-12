#include <stdio.h>
#include <string.h>

int main() {
    char dogru_sifre[] = "Guvenlik123";
    char girilen_sifre[50];
    int hatali_deneme = 0;
    int max_deneme = 3;

    printf("Giris Guvenligi Simulasyonu\n");
    printf("Maksimum hatali deneme hakki: %d\n\n", max_deneme);

    while (hatali_deneme < max_deneme) {
        printf("Parolayi girin: ");
        scanf("%49s", girilen_sifre);

        if (strcmp(girilen_sifre, dogru_sifre) == 0) {
            printf("Giris basarili! Yetkili oturum acildi.\n");
            return 0;
        } else {
            hatali_deneme++;
            printf("Hatali parola! Yapilan hatali deneme: %d/%d\n", hatali_deneme, max_deneme);

            if (hatali_deneme == max_deneme) {
                printf("UYARI: Cok fazla hatali giris denemesi! Hesap kilitlendi (Brute-Force Suphesi).\n");
            }
        }
    }

    return 0;
}
