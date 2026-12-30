# Sipariş Kalori Hesaplama Programı

**Gazi Üniversitesi · Teknoloji Fakültesi · Bilgisayar Mühendisliği**
**BMT-103 Algoritma ve Programlamaya Giriş — Dönem Projesi**

## Proje Konusu

Ders kitabının Dosyalar bölümündeki **19.32 numaralı soru**.

Bir büfede satılan yiyeceklerin bir porsiyonunun ve içeceklerin bir bardağının kalori değerleri `kalori.txt` dosyasında tutulmaktadır. Müşterinin verdiği siparişler ve porsiyon miktarları ise `siparis.txt` dosyasında bulunmaktadır. Program, sipariş dosyasındaki ürünlerin toplam kalorisini hesaplayıp ekrana yazar.

Program önce `kalori.txt` dosyasındaki ürün adlarını ve kalori değerlerini bir struct dizisine okur. Ardından `siparis.txt` dosyasındaki siparişleri satır satır okur; her siparişin adını dizide arar, kalorisini porsiyon miktarıyla çarparak toplama ekler. Ürün listede yoksa `kaloriBul` fonksiyonu -1 döndürür; program ekrana uyarı yazar ve diğer siparişlerle devam eder. Dosya bitince toplam kalori ekrana yazdırılır.

**Kullanılan konular:**

- Ürünün adını ve kalorisini birlikte tutan `Urun` struct'ı ve `urunler` struct dizisi
- Pointer: `kaloriBul` fonksiyonuna dizi pointer olarak, `toplamaEkle` fonksiyonuna `toplam` değişkeninin adresi gönderilir
- Dosya işlemleri: `fopen`, `fscanf`, `fclose`; dosya açılamazsa hatanın nedeni `perror` ile yazdırılır
- Kalori ve miktar değerleri `double` türünde tutulur; ürün adları `%29s` ile okunarak dizinin taşması önlenir
- Kodun anlaşılması için yorum satırları

## Grup Üyeleri

**Şube 2 · Grup 7**

| Ad Soyad | Görevi |
|---|---|
| Fatih Düşgün | C kodunun taslağının yazılması ve dosyaların GitHub'a yüklenmesi |
| Eyüp Yılmaz | Akış şemasının taslağının çizilmesi |
| Oğuzhan Purtaş | Taslakların karşılaştırılarak değerlendirme yapılması |

## Dosyalar

| Dosya | Açıklama |
|---|---|
| `main.c` | Programın kaynak kodu |
| `kalori.txt` | Ürün adları ve 1 porsiyon kalori değerleri |
| `siparis.txt` | Sipariş edilen ürünler ve porsiyon miktarları |

Dosyalarda kitaptaki örnek verilere ek olarak 0 kalorili bir ürün (`KolaZero`) bulunmaktadır.

## Derleme ve Çalıştırma

Program CLion geliştirme ortamında derlenip çalıştırılmıştır. Komut satırından derlemek için:

```bash
gcc main.c -o kalori
./kalori
```

Windows'ta ikinci komut `kalori.exe` olarak yazılır. `kalori.txt` ve `siparis.txt` dosyaları programın çalıştırıldığı klasörde bulunmalıdır.

## Örnek Çıktı

```text
Toplam Kalori:
1520.00
```

Hesap kontrolü:
(2 x 70) + (1.5 x 350) + (1 x 110) + (1.5 x 350) + (1 x 70) + (0.5 x 300) + (1 x 0) = 1520

Listede olmayan bir ürün sipariş edildiğinde (`Kabak 2`, `Pizza 1`, `Kola 1`):

```text
Uyari: Pizza kalori listesinde bulunamadi!
Toplam Kalori:
250.00
```
