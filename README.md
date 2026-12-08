# 🧩 C++ Alıştırmalar

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![VS Code](https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white)
![Durum](https://img.shields.io/badge/Durum-Devam%20Ediyor-success?style=for-the-badge)

Okulda aldığım derslerden ve internetten takip ettiğim kaynaklardan öğrendiklerimi **pekiştirmek** için çözdüğüm alıştırmaların toplandığı kişisel alıştırma sahası.

Her alıştırma ayrı bir dosyadadır ve konusuna göre bir bölüm klasöründe yer alır. Her dosya tek başına derlenip çalıştırılabilir. Dosyaların başında alıştırmanın ne yaptığı, kullanılan formül ve işlenen konular yazılıdır.

---

## 🗺️ Yol Haritası

Alıştırmalar, Programlamaya Giriş dersinin 11 haftalık planına göre **bölümler** halinde klasörlenir. Her bölüm o haftalarda işlenen konuyu kapsar.

| Bölüm | Konu | Hafta | Durum |
|:-----:|------|:-----:|:-----:|
| 01 | [Temel Kavramlar](01-temel-kavramlar/) — Giriş, veri tipleri ve operatörler | 1–2 | ✅ |
| 02 | [Karar Yapıları](02-karar-yapilari/) — if / else, switch | 3 | ✅ |
| 03 | [Döngüler](03-donguler/) — for, while | 4 | ✅ |
| 04 | [Diziler](04-diziler/) — Tek ve iki boyutlu diziler, arama, sıralama | 5 | ✅ |
| 05 | [String, Struct ve Enum](05-string-struct-enum/) — Metin işlemleri, yapılar, sabit listeleri | 6 | ✅ |
| 06 | Fonksiyonlar | 7 | ⏳ |
| 07 | İşaretçiler ve Dinamik Bellek | 9 | ⏳ |
| 08 | Dosya İşlemleri ve Hatalar | 10 | ⏳ |
| 09 | Sınıflar ve Nesneler | 11 | ⏳ |
| 10 | Şablonlar ve STL | 12 | ⏳ |
| 11 | Modern C++ ve İyi Pratikler | 13 | ⏳ |

---

## 📂 Bölüm 01 — Temel Kavramlar

### 📚 Temel Alıştırmalar

| #  | Alıştırma | Konular |
|:--:|-----------|---------|
| 01 | [Dört İşlem ve Mod Alma](01-temel-kavramlar/01_dort_islem.cpp) | Aritmetik operatörler, `%` |
| 02 | [Dikdörtgenin Alanı](01-temel-kavramlar/02_dikdortgen_alani.cpp) | `int`, `cin` / `cout` |
| 03 | [Celsius → Fahrenheit](01-temel-kavramlar/03_celsius_fahrenheit.cpp) | İşlem önceliği, tam sayı bölmesi |
| 04 | [Dairenin Alanı ve Çevresi](01-temel-kavramlar/04_daire_alan_cevre.cpp) | `const`, `double` |
| 05 | [Üç Sınavın Ortalaması](01-temel-kavramlar/05_sinav_ortalamasi.cpp) | Ondalıklı bölme |
| 06 | [Karakterin ASCII Kodu](01-temel-kavramlar/06_ascii_kodu.cpp) | `char`, `static_cast` |
| 07 | [Geçici Değişkensiz Takas](01-temel-kavramlar/07_degisken_takasi.cpp) | Toplama-çıkarma ile swap |
| 08 | [Basamaklara Ayırma](01-temel-kavramlar/08_basamak_ayirma.cpp) | `/`, `%`, `if` / `else` |

### 🚀 Ekstra Alıştırmalar

| #  | Alıştırma | Konular |
|:--:|-----------|---------|
| 01 | [Kişisel Sistem Bilgisi Kartı](01-temel-kavramlar/ekstra_01_kisisel_bilgi_karti.cpp) | `string`, veri tipi seçimi |
| 02 | [Ders Notu Hesaplayıcı](01-temel-kavramlar/ekstra_02_not_hesaplayici.cpp) | `bool`, ağırlıklı ortalama, `boolalpha` |
| 03 | [Uçuş Yakıtı ve Menzil Hesaplayıcısı](01-temel-kavramlar/ekstra_03_ucus_yakit_menzil.cpp) | `const`, yüzde hesabı |
| 04 | [Küçük Bir Finansal Karar Motoru](01-temel-kavramlar/ekstra_04_finansal_karar_motoru.cpp) | `&&`, üçlü operatör, `if` / `else if` |

### 🏁 Bitirme Projesi

#### [Uçuş Öncesi Kontrol ve Kalkış Kararı Sistemi](01-temel-kavramlar/bitirme_ucus_oncesi_kontrol.cpp)

Şimdiye kadar öğrenilen tüm konuları tek programda birleştiren proje. Kullanıcıdan uçuş bilgilerini alır; ağırlık, yakıt, hava, pilot dinlenmesi ve kontrol listesini denetler, hizalı bir rapor yazdırır ve tek bir karar verir:

| Karar | Ne zaman? |
|-------|-----------|
| ✅ **GO** | Tüm kontroller uygun |
| ⏸️ **ERTELE** | Yalnızca tek bir giderilebilir sorun var (hava, ağırlık, yakıt veya pilot dinlenmesi) |
| ❌ **NO-GO** | Birden fazla sorun var veya kontrol listesi tamamlanmamış |

**Konular:** `const`, `int` / `double` / `char` / `string` / `bool`, `static_cast`, `/` ve `%` ile saat-dakika dönüşümü, yüzde hesabı, `&&` `||` `!`, üçlü operatör, `if` / `else if` / `else`, `\t` ile hizalı çıktı

<details>
<summary>Örnek çıktı</summary>

```
============================================
     UCUS ONCESI KONTROL RAPORU
============================================
Pilot:                          Ahmet
Ucus Kodu:                      TK1923

--- AGIRLIK ---
Bos Ucak Agirligi:              42000 kg
Yolcu Agirligi:                 14250 kg
Kargo Agirligi:                 3000 kg
Yakit Agirligi:                 16000 kg
Toplam Agirlik:                 75250 kg / 79000 kg
Doluluk Yuzdesi:                %95.2532
Durum:                          Uygun

--- YAKIT VE SURE ---
Ucus Suresi:                    2 saat 30 dakika
Gereken Yakit:                  7500 L
Emniyet Payi Ile Gereken Yakit: 8250 L
Depodaki Yakit:                 20000 L
Varista Kalacak Yakit:          12500 L
Durum:                          Uygun

(Bilgi) Depodaki toplam yakit ile azami ucus suresi: 6 saat 40 dakika, azami menzil: 5333.33 km

--- HAVA ---
Ruzgar Hizi:                    18 knot (sinir 30)
Gorus Menzili:                  10 km (min 5)
Durum:                          Uygun

--- PILOT VE KONTROL LISTESI ---
Dinlenme Suresi:                12 saat 0 dakika
Pilot Durum:                    Uygun
Kontrol Listesi:                Uygun

============================================
>>> KARAR: GO - Ucus kalkisa uygundur.
============================================
```

</details>

> Not: Bu bir programlama alıştırmasıdır; gerçek uçuş planlamasında kullanılmaz.

---

## 📂 Bölüm 02 — Karar Yapıları

| #  | Alıştırma | Konular |
|:--:|-----------|---------|
| 01 | [Pozitif, Negatif veya Sıfır](02-karar-yapilari/01_pozitif_negatif_sifir.cpp) | `if` / `else if` / `else` |
| 02 | [Artık Yıl Kontrolü](02-karar-yapilari/02_artik_yil.cpp) | `%`, birleşik koşullar `&&` `\|\|` |
| 03 | [Üç Sayının En Büyüğü ve En Küçüğü](02-karar-yapilari/03_en_buyuk_en_kucuk.cpp) | Bağımsız `if` blokları |
| 04 | [Sesli mi, Sessiz mi?](02-karar-yapilari/04_sesli_sessiz_harf.cpp) | `switch`, `case`, `default`, `break` |
| 05 | [Vücut Kitle İndeksi](02-karar-yapilari/05_vucut_kitle_indeksi.cpp) | Aralık kontrolü |
| 06 | [3'e ve 5'e Bölünebilirlik](02-karar-yapilari/06_bolunebilirlik_3_ve_5.cpp) | `%`, `==` / `!=`, durum ayırma |
| 07 | [İkinci Dereceden Denklem (a = 0 kontrolü)](02-karar-yapilari/07_ikinci_derece_denklem.cpp) | İç içe `if`, `sqrt`, diskriminant |
| 08 | [Hesap Makinesi (else if ile)](02-karar-yapilari/08_hesap_makinesi_else_if.cpp) | `switch` → `else if` dönüşümü |

---

## 📂 Bölüm 03 — Döngüler

| #  | Alıştırma | Konular |
|:--:|-----------|---------|
| 01 | [1'den N'e Toplam ve Ortalama](03-donguler/01_toplam_ve_ortalama.cpp) | `for`, toplayıcı değişken |
| 02 | [Basamakların Toplamı](03-donguler/02_basamak_toplami.cpp) | `while`, `% 10` ve `/ 10` |
| 03 | [Sayının Tersi](03-donguler/03_sayinin_tersi.cpp) | `while`, sayıyı basamak basamak kurma |
| 04 | [3'e Bölünenlerin Toplamı](03-donguler/04_uce_bolunenlerin_toplami.cpp) | Döngü içinde `if` |
| 05 | [0 Girilene Kadar En Büyük Sayı](03-donguler/05_en_buyuk_sayi_sifira_kadar.cpp) | `while`, bitiş değeri (sentinel) |
| 06 | [Mükemmel Sayı](03-donguler/06_mukemmel_sayi.cpp) | Bölen bulma |
| 07 | [Üs Alma (pow olmadan)](03-donguler/07_us_alma.cpp) | `*=`, `long long` |
| 08 | [1–100 Arası Asal Sayılar](03-donguler/08_asal_sayilar.cpp) | İç içe `for`, `bool` bayrak, `break` |

### 🏁 Bitirme Projesi (Bölüm 02–03)

#### [Mini Havayolu Bilet Terminali](03-donguler/bitirme_havayolu_terminali.cpp)

Karar yapıları ve döngüleri tek programda birleştiren proje. Bir havalimanı bankosunu taklit eder: kullanıcı **Çıkış** diyene kadar açık kalan bir menüden bilet satılır, bagaj tartılır, bilet numarası doğrulanır ve gün sonunda tüm işlemler raporlanır.

| Menü | İşlev | Öne çıkan konular |
|:----:|-------|-------------------|
| 1 | **Bilet sat** — yaşa göre indirim, sınıfa göre fiyat, kontrol haneli bilet numarası | `do-while` ile giriş doğrulama, iç içe `switch`, `else if`, `% 10` |
| 2 | **Bagaj kontrolü** — hatalı bagajı atla, 3 bagaj sınırı, fazla kg ücreti | `continue`, `break`, `?:` |
| 3 | **Bilet numarası doğrula** — kontrol hanesi ile | `while`, basamak toplamı |
| 4 | **Gün sonu raporu** — gelirler, doluluk, koltuk haritası | Sayaç / toplayıcı, `static_cast`, iç içe `for` |

<details>
<summary>Örnek gün sonu raporu</summary>

```
========== GUN SONU RAPORU ==========
Satilan bilet:          3 / 10
Ekonomi / Business:     2 / 1
Indirimli yolcu:        2
Doluluk orani:          %30
Bilet geliri:           4550 TL
Bagaj geliri:           350 TL
Toplam gelir:           4900 TL
Ortalama bilet fiyati:  1516.67 TL
En yuksek bilet:        2000 TL

Koltuk Haritasi:
  [X][X][X][ ][ ]
  [ ][ ][ ][ ][ ]
```

</details>

> Not: Bu bir programlama alıştırmasıdır; gerçek bilet satışında kullanılmaz.

---

## 📂 Bölüm 04 — Diziler

| #  | Alıştırma | Konular |
|:--:|-----------|---------|
| 01 | [Toplam, Ortalama, En Büyük ve En Küçük](04-diziler/01_toplam_ortalama_min_max.cpp) | Diziler, toplayıcı değişken |
| 02 | [Tek ve Çift Sayı Adedi](04-diziler/02_tek_cift_sayisi.cpp) | `%`, sayaç |
| 03 | [Diziyi Ters Çevirme](04-diziler/03_diziyi_ters_cevirme.cpp) | Takas (swap) |
| 04 | [Ortalamadan Büyük Elemanlar](04-diziler/04_ortalamadan_buyukler.cpp) | Ortalama, döngü içinde `if` |
| 05 | [Aranan Elemanı Sayma](04-diziler/05_eleman_sayma.cpp) | Doğrusal arama |
| 06 | [Kabarcık Sıralaması](04-diziler/06_kabarcik_siralama.cpp) | Bubble sort, iç içe `for` |
| 07 | [İkili Arama](04-diziler/07_ikili_arama.cpp) | Binary search, `while`, `break` |
| 08 | [İki Diziyi Birleştirme](04-diziler/08_dizi_birlestirme.cpp) | İndis kaydırma |
| 09 | [Köşegenler Toplamı](04-diziler/09_kosegen_toplami.cpp) | İki boyutlu dizi |
| 10 | [Matrisin Transpozu](04-diziler/10_matris_transpozu.cpp) | Satır / sütun indisleri |
| 11 | [Matris Çarpımı](04-diziler/11_matris_carpimi.cpp) | Üç iç içe `for` |
| 12 | [En Büyük Eleman ve Konumu](04-diziler/12_matriste_en_buyuk.cpp) | İki boyutlu dizide arama |

---

## 📂 Bölüm 05 — String, Struct ve Enum

| #  | Alıştırma | Konular |
|:--:|-----------|---------|
| 01 | [Sesli ve Sessiz Harf Sayısı](05-string-struct-enum/01_sesli_sessiz_sayisi.cpp) | `string`, `getline`, `isalpha` |
| 02 | [Kelime Sayısı](05-string-struct-enum/02_kelime_sayisi.cpp) | `bool` bayrak |
| 03 | [Metni Ters Çevirme](05-string-struct-enum/03_metni_ters_cevirme.cpp) | `length`, takas |
| 04 | [Palindrom Kontrolü](05-string-struct-enum/04_palindrom.cpp) | `tolower`, `?:` |
| 05 | [Alfabetik Sıralama](05-string-struct-enum/05_alfabetik_siralama.cpp) | `string` karşılaştırma |
| 06 | [Metinde Harf Sayma](05-string-struct-enum/06_harf_sayma.cpp) | `char`, `tolower` |
| 07 | [Ad Soyad Düzenleme](05-string-struct-enum/07_ad_soyad_duzenleme.cpp) | `toupper`, `tolower` |
| 08 | [Boşlukları Silme](05-string-struct-enum/08_bosluk_silme.cpp) | `string` birleştirme |
| 09 | [En Pahalı Kitap](05-string-struct-enum/09_en_pahali_kitap.cpp) | `struct` dizisi |
| 10 | [İki Nokta Arası Mesafe](05-string-struct-enum/10_iki_nokta_mesafesi.cpp) | `struct`, `sqrt` |
| 11 | [Dikdörtgenin Alanı](05-string-struct-enum/11_dikdortgen_alani.cpp) | İç içe `struct`, `abs` |
| 12 | [Öğrencileri Sıralama](05-string-struct-enum/12_ogrenci_siralama.cpp) | `struct` dizisi, bubble sort |
| 13 | [Numaradan Ay Adı](05-string-struct-enum/13_ay_adi_enum.cpp) | `enum`, `switch` |

---

## 🧠 Şimdiye Kadar İşlenen Konular

- Değişkenler ve veri tipleri: `int`, `double`, `char`, `string`, `bool`
- `cin` ve `cout` ile kullanıcıdan veri alma ve ekrana yazdırma
- Aritmetik operatörler: `+` `-` `*` `/` `%`
- Tam sayı bölmesi ve ondalıklı bölme arasındaki fark
- `const` ile sabit tanımlama
- `static_cast` ile tür dönüşümü
- Karşılaştırma ve mantıksal operatörler: `>=` `<=` `&&` `||` `!`
- Üçlü operatör `koşul ? a : b`
- `if` / `else if` / `else` yapıları, iç içe koşullar
- `switch` / `case` / `default` / `break`
- `for`, `while` ve `do-while` döngüleri, iç içe döngüler
- `break` ve `continue`, menü döngüsü ve giriş doğrulama
- Toplayıcı ve bayrak (`bool`) değişkenler, bitiş değeriyle döngü sonlandırma
- `<cmath>` ve `sqrt`, `long long`
- Tek ve iki boyutlu diziler, matris işlemleri
- Doğrusal arama, ikili arama ve kabarcık sıralaması
- `string` işlemleri: `getline`, `length`, karşılaştırma ve birleştirme
- `<cctype>` ile `isalpha`, `tolower`, `toupper`
- `struct`, iç içe `struct`, `struct` dizileri ve `enum`

---

## ⚙️ Nasıl Çalıştırılır?

Bilgisayarında bir C++ derleyicisi (ör. `g++`) kurulu olmalıdır.

```bash
# Derle
g++ 01-temel-kavramlar/01_dort_islem.cpp -o program

# Çalıştır (Windows)
program.exe

# Çalıştır (macOS / Linux)
./program
```

VS Code kullanıyorsan **C/C++** eklentisiyle dosyayı açıp doğrudan çalıştırabilirsin.

---

> 📌 Bu repo öğrenme sürecimin bir parçasıdır; yeni konular öğrendikçe alıştırmalar eklenmeye devam edecek.