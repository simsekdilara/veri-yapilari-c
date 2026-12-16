# C ile veri yapıları

Veri yapılarını C ile, hazır kütüphane kullanmadan çalıştığım öğrenme günlüğüm. Her konuda kısa bir
anlatım, kod ve testler var. Her konunun sonu, o yapıyı gerçek bir işte kullanan mini bir proje.

| # | Konu | Mini proje | Durum |
|---|---|---|---|
| 01 | [Dinamik dizi](01-dinamik-dizi) | | ✅ tamam |
| 02 | [Bağlı liste](02-bagli-liste) | Müzik çalma listesi | 🔄 çalışıyorum |
| 03 | Yığın (stack) | Parantez kontrolü ve hesap makinesi | |
| 04 | Kuyruk, halka tampon | Sensör verisi tamponu | |
| 05 | Sıralama ve arama | Algoritmaların hız karşılaştırması | |
| 06 | Hash tablosu | Kelime sayacı | |
| 07 | İkili arama ağacı | Telefon rehberi | |
| 08 | Öncelikli kuyruk (heap) | Görev zamanlayıcı | |
| 09 | Graf | Haritada en kısa yol | |

## Çalıştırma

Gereken tek şey `gcc`. Windows'ta bu klasörde:

```
.\test.bat 01
```

Linux veya macOS'ta:

```
cd 01-dinamik-dizi && gcc -std=c99 -Wall -Wextra *.c -o test && ./test
```
