# Kalori Hesaplama Programı

**Gazi Üniversitesi · Teknoloji Fakültesi · Bilgisayar Mühendisliği**
**BMT-103 Algoritma ve Programlamaya Giriş — Dönem Projesi**

## Proje Konusu

Ders kitabının Dosyalar bölümündeki **19.32 numaralı soru**.

Bir büfede satılan yiyeceklerin bir porsiyonunun ve içeceklerin bir bardağının kalori değerleri `kalori.txt` dosyasında tutulmaktadır. Müşterinin verdiği siparişler ve porsiyon miktarları ise `siparis.txt` dosyasındadır. Program, sipariş dosyasındaki ürünlerin toplam kalorisini hesaplayıp ekrana yazar.

Program önce `kalori.txt` dosyasındaki ürünleri bir struct dizisine okur. Ardından `siparis.txt` dosyasındaki her siparişi bu dizide arar, kalorisini porsiyon miktarıyla çarparak toplama ekler. Listede olmayan bir ürün için uyarı verir ve diğer siparişlerle devam eder.

**Kullanılan konular:** struct, struct dizisi, pointer, fonksiyonlar, dosya işlemleri (`fopen`, `fscanf`, `fclose`).

## Grup Üyeleri

**Şube 2 · Grup 7**

| Ad Soyad | Görevi |
|---|---|
| Fatih Düşgün | C kodunun yazılması, dosyaların GitHub'a yüklenmesi |
| Eyüp Yılmaz | Akış şeması, programın denenmesi ve ekran çıktıları |
| Oğuzhan Purtaş | Raporun yazılması ve sunumun hazırlanması |

## Dosyalar

| Dosya | Açıklama |
|---|---|
| `main.c` | Programın kaynak kodu |
| `kalori.txt` | Ürün adları ve 1 porsiyon kalori değerleri |
| `siparis.txt` | Sipariş edilen ürünler ve porsiyon miktarları |

## Derleme ve Çalıştırma

```bash
gcc main.c -o kalori
./kalori
```

`kalori.txt` ve `siparis.txt` dosyaları programın çalıştırıldığı klasörde bulunmalıdır.

## Örnek Çıktı

```text
Toplam Kalori:
1520.00
```
