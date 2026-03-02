#include <stdio.h>
#include <stdlib.h>

void kayitol(int dizi[], int adet) {
    for (int i = 0; i < adet; i++) {
        printf("%d. sifreyi giriniz: ", i + 1);
        scanf("%d", &dizi[i]);
    }
}

int login(int dizi[], int adet) {
    int sifre;
    int kalan= 3;

    printf("---SISTEME GIRIS---\n");

    while (kalan > 0) {
        printf("Kalan Giris Hakki: %d\n", kalan);
        printf("Bir sifre giriniz: ");
        scanf("%d", &sifre);

        for (int i = 0; i < adet; i++) {
            if (sifre== dizi[i]) {
                printf("Giris Basarili \n");
                return sifre;
            }
        }

        kalan--;
        printf("Hatali sifre \n");
    }

    printf("Giris hakkiniz bitti!\n");
    return 0;
}

int main() {
    int adet;

    printf("Kac adet sifre gireceksiniz: ");
    scanf("%d", &adet);

    int dizi[adet];

    kayitol(dizi,adet);
    
    
    login(dizi,adet);
    
    printf("Girilen sifreler: \n");
    for (int i = 0; i < adet; i++) {
        printf(" %d ",dizi[i]);
    }


    return 0;
}
