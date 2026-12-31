// Proje Sorusu 19.32 - Kalori Hesaplama Programi

#include <stdio.h>
#include <string.h>

#define MAX_URUN 50

// urunun adi ve 1 porsiyon kalorisi
struct Urun {
    char ad[30];
    double kalori;
};

// urunu dizide arar, bulamazsa -1 dondurur
double kaloriBul(const struct Urun *liste, int urunSayisi, const char *arananAd)
{
    for (int i = 0; i < urunSayisi; i++) {
        if (strcmp((liste + i)->ad, arananAd) == 0) {
            return (liste + i)->kalori;
        }
    }
    return -1;
}

// toplam degiskeninin adresi gonderilir
void toplamaEkle(double *toplam, double kalori, double miktar)
{
    *toplam += kalori * miktar;
}

int main(void)
{
    struct Urun urunler[MAX_URUN];
    int urunSayisi = 0;
    char siparisAd[30];
    double miktar;
    double kalori;
    double toplam = 0;
    FILE *kaloriDosya;
    FILE *siparisDosya;

    kaloriDosya = fopen("kalori.txt", "r");
    if (kaloriDosya == NULL) {
        perror("kalori.txt dosyasi acilamadi");
        return 1;
    }

    // urunler struct dizisine okunur
    while (urunSayisi < MAX_URUN &&
           fscanf(kaloriDosya, "%29s %lf", urunler[urunSayisi].ad,
                  &urunler[urunSayisi].kalori) == 2) {
        urunSayisi++;
    }
    fclose(kaloriDosya);

    siparisDosya = fopen("siparis.txt", "r");
    if (siparisDosya == NULL) {
        perror("siparis.txt dosyasi acilamadi");
        return 1;
    }

    // her siparisin kalorisi bulunup toplama eklenir
    while (fscanf(siparisDosya, "%29s %lf", siparisAd, &miktar) == 2) {
        kalori = kaloriBul(urunler, urunSayisi, siparisAd);
        if (kalori < 0) {
            printf("Uyari: %s kalori listesinde bulunamadi!\n", siparisAd);
        } else {
            toplamaEkle(&toplam, kalori, miktar);
        }
    }
    fclose(siparisDosya);

    printf("Toplam Kalori:\n");
    printf("%.2f\n", toplam);

    return 0;
}
