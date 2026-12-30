// Proje Sorusu 19.32 - Kalori Hesaplama Programi
// kalori.txt dosyasindaki urunlerin kalorileri okunur,
// siparis.txt dosyasindaki siparislere gore toplam kalori hesaplanir.
 
#include <stdio.h>
#include <string.h>
 
#define MAX_URUN 50   // bufede en fazla 50 urun olabilir
 
// Bir urunun adini ve 1 porsiyon kalorisini tutan yapi
struct Urun {
    char ad[30];
    double kalori;
};
 
// Urun adini dizide arar, bulursa kalorisini dondurur.
// Bulamazsa -1 dondurur (kalori negatif olamayacagi icin). Dizi fonksiyona
// pointer olarak gelir; yalnizca okundugu icin const kullanildi.
double kaloriBul(const struct Urun *liste, int urunSayisi, const char *arananAd)
{
    for (int i = 0; i < urunSayisi; i++) {
        // strcmp iki kelime ayni ise 0 dondurur
        if (strcmp((liste + i)->ad, arananAd) == 0) {
            return (liste + i)->kalori;
        }
    }
    // dongu bitti ve urun bulunamadi, -1 donduruyoruz
    return -1;
}
 
// Siparisin kalorisini toplam degiskenine ekler.
// toplam degiskeninin adresi (pointer) gonderilir.
void toplamaEkle(double *toplam, double kalori, double miktar)
{
    *toplam += kalori * miktar;
}
 
int main(void)
{
    struct Urun urunler[MAX_URUN];  // urunleri tutan struct dizisi
    int urunSayisi = 0;             // dosyadan okunan urun sayisi
    char siparisAd[30];             // siparis edilen urunun adi
    double miktar;                  // siparis edilen porsiyon miktari
    double kalori;                  // bulunan urunun kalorisi
    double toplam = 0;              // toplam kalori
    FILE *kaloriDosya;
    FILE *siparisDosya;
 
    // kalori dosyasini okuma modunda aciyoruz
    kaloriDosya = fopen("kalori.txt", "r");
    if (kaloriDosya == NULL) {
        perror("kalori.txt dosyasi acilamadi");   // nedenini de yazar
        return 1;
    }
 
    // dosyadaki her satirdan urun adi ve kalorisini okuyup diziye atiyoruz
    // %29s: ad dizisi 30 elemanli, sondaki '\0' icin 1 yer birakilir
    while (urunSayisi < MAX_URUN &&
           fscanf(kaloriDosya, "%29s %lf", urunler[urunSayisi].ad,
                  &urunler[urunSayisi].kalori) == 2) {
        urunSayisi++;
    }
    fclose(kaloriDosya);
 
    // siparis dosyasini okuma modunda aciyoruz
    siparisDosya = fopen("siparis.txt", "r");
    if (siparisDosya == NULL) {
        perror("siparis.txt dosyasi acilamadi");
        return 1;
    }
 
    // her siparis satirini okuyup kalorisini topluyoruz
    while (fscanf(siparisDosya, "%29s %lf", siparisAd, &miktar) == 2) {
        kalori = kaloriBul(urunler, urunSayisi, siparisAd);
 
        if (kalori < 0) {
            // urun kalori listesinde yoksa uyari veriyoruz
            printf("Uyari: %s kalori listesinde bulunamadi!\n", siparisAd);
        } else {
            toplamaEkle(&toplam, kalori, miktar);
        }
    }
    fclose(siparisDosya);
 
    // sonucu ekrana yazdiriyoruz
    printf("Toplam Kalori:\n");
    printf("%.2f\n", toplam);
 
    return 0;
}

 
