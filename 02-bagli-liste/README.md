# 02 · Bağlı liste

**Durum: üzerinde çalışıyorum.** Testler hazır, fonksiyonlar sırayla ekleniyor.

## Problem

Dinamik dizide başa eleman eklemek bütün elemanları kaydırıyordu. Bağlı listede elemanlar
bellekte yan yana durmaz; her düğüm bir sonrakinin adresini tutar.

```
head -> [10|*] -> [20|*] -> [30|NULL]
```

Başa eklemek için sadece iki ok değişir: O(1). Bedeli: 5. elemana gitmek için
baştan saymak gerekir: O(n).

## Adımlar

`linked_list.c` içindeki `TODO`'ları sırayla yaz, her adımdan sonra `.\test.bat 02` çalıştır.

- [ ] 1. `ll_push_front`
- [ ] 2. `ll_get`
- [ ] 3. `ll_push_back`
- [ ] 4. `ll_free`
- [ ] 5. `ll_remove_value`
- [ ] 6. `ll_reverse`

Takılınca önce kâğıda kutuları ve okları çiz.
