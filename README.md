# Sipariş Kalori Hesaplama Programı

**Gazi Üniversitesi · Teknoloji Fakültesi · Bilgisayar Mühendisliği**
**BMT-103 Algoritma ve Programlamaya Giriş — Dönem Projesi**

## Proje Konusu

Ders kitabının Dosyalar bölümündeki **19.32 numaralı soru**.

Bir büfede satılan yiyeceklerin bir porsiyonunun ve içeceklerin bir bardağının kalori değerleri `kalori.txt` dosyasında tutulmaktadır. Müşterinin verdiği siparişler ve porsiyon miktarları ise `siparis.txt` dosyasında bulunmaktadır. Program, sipariş dosyasındaki ürünlerin toplam kalorisini hesaplayıp ekrana yazar.

Program önce `kalori.txt` dosyasındaki ürün adlarını ve kalori değerlerini bir struct dizisine okur. Ardından `siparis.txt` dosyasındaki siparişleri satır satır okur; her siparişin adını dizide arar, kalorisini porsiyon miktarıyla çarparak toplama ekler. Ürün listede yoksa `kaloriBul` fonksiyonu -1 döndürür; program ekrana uyarı yazar ve diğer siparişlerle devam eder. Dosya bitince toplam kalori ekrana yazdırılır.


## Grup Üyeleri

**Şube 2 · Grup 7**

| Ad Soyad | Görevi |
|---|---|
| Fatih Düşgün | C kodunun taslağının yazılması ve dosyaların GitHub'a yüklenmesi |
| Eyüp Yılmaz | Akış şemasının taslağının çizilmesi |
| Oğuzhan Purtaş | Taslakların karşılaştırılarak değerlendirme yapılması |
