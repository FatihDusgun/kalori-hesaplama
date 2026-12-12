// Proje Sorusu 19.32 - Kalori Hesaplama Programi
// kalori.txt dosyasindaki urunlerin kalorileri okunur,
// siparis.txt dosyasindaki siparislere gore toplam kalori hesaplanir.

#include <stdio.h>
#include <string.h>

#define MAX_URUN 50   // bufede en fazla 50 urun olabilir

// Bir urunun adini ve 1 porsiyon kalorisini tutan yapi
struct Urun {
    char ad[30];
    float kalori;
};

// Urun adini dizide arar, bulursa kalorisini dondurur.
// Bulamazsa 0 dondurur. Dizi fonksiyona pointer olarak gelir.
float kaloriBul(struct Urun *liste, int urunSayisi, char *arananAd)
{
    int i;
    for (i = 0; i < urunSayisi; i++) {
        // strcmp iki kelime ayni ise 0 dondurur
        if (strcmp((liste + i)->ad, arananAd) == 0) {
            return (liste + i)->kalori;
        }
    }
    // dongu bitti ve urun bulunamadi, 0 donduruyoruz
    return 0;
}

// Siparisin kalorisini toplam degiskenine ekler.
// toplam degiskeninin adresi (pointer) gonderilir.
void toplamaEkle(float *toplam, float kalori, float miktar)
{
    *toplam = *toplam + kalori * miktar;
}

int main()
{
    struct Urun urunler[MAX_URUN];  // urunleri tutan struct dizisi
    int urunSayisi = 0;             // dosyadan okunan urun sayisi
    char siparisAd[30];             // siparis edilen urunun adi
    float miktar;                   // siparis edilen porsiyon miktari
    float kalori;                   // bulunan urunun kalorisi
    float toplam = 0;               // toplam kalori
    FILE *kaloriDosya;
    FILE *siparisDosya;

    // kalori dosyasini okuma modunda aciyoruz
    kaloriDosya = fopen("kalori.txt", "r");
    if (kaloriDosya == NULL) {
        printf("kalori.txt dosyasi acilamadi!\n");
        return 1;
    }

    // dosyadaki her satirdan urun adi ve kalorisini okuyup diziye atiyoruz
    while (urunSayisi < MAX_URUN &&
           fscanf(kaloriDosya, "%s %f", urunler[urunSayisi].ad,
                  &urunler[urunSayisi].kalori) == 2) {
        urunSayisi++;
    }
    fclose(kaloriDosya);

    // siparis dosyasini okuma modunda aciyoruz
    siparisDosya = fopen("siparis.txt", "r");
    if (siparisDosya == NULL) {
        printf("siparis.txt dosyasi acilamadi!\n");
        return 1;
    }

    // her siparis satirini okuyup kalorisini topluyoruz
    while (fscanf(siparisDosya, "%s %f", siparisAd, &miktar) == 2) {
        kalori = kaloriBul(urunler, urunSayisi, siparisAd);

        if (kalori == 0) {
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
