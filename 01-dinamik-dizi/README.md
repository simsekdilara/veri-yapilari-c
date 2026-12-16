# 01 · Dinamik dizi

## Problem

C'de `int a[10];` yazınca dizi sonsuza kadar 10 elemanlıktır. Kaç eleman geleceğini
bilmiyorsak ne yapacağız? Cevap: yer bitince daha büyük bir yer isteyip elemanları oraya taşımak.

## Fikir

```
size = 4, capacity = 4        [10][20][30][40]
50 eklenecek, yer yok  ->     capacity = 8
size = 5, capacity = 8        [10][20][30][40][50][  ][  ][  ]
```

- **size**: kaç eleman var. **capacity**: kaç elemanlık yer var.
- Yer bitince kapasite **ikiye katlanır**. Birer birer büyütseydik her eklemede taşıma gerekirdi.
  İkiye katlayınca taşıma seyrekleşir, sona ekleme ortalamada O(1) olur.

## Ne kadar hızlı?

| İşlem | Süre | Neden |
|---|---|---|
| Okuma `da_get` | O(1) | Adres doğrudan hesaplanır |
| Sona ekleme `da_push` | ortalama O(1) | Taşıma nadiren olur |
| Araya ekleme, silme | O(n) | Sağdaki elemanlar kayar |
| Arama `da_find` | O(n) | En kötü durumda hepsine bakılır |

## Kendime sorular

1. `realloc` sonucunu neden doğrudan `a->data`'ya yazmıyoruz?
2. `da_insert` neden sondan başlayarak kaydırıyor?
3. Gömülü sistemlerde `malloc`/`realloc` kullanmaktan neden genelde kaçınılır?
4. Diziyi küçülten bir `da_shrink` yazmak istesem ne zaman çağırmalıyım?
