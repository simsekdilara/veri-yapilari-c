#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stdbool.h>

/* Doldukca kendi kendine buyuyen int dizisi. */
typedef struct {
    int *data;     /* elemanlarin durdugu bellek (heap) */
    int size;      /* su an kac eleman var */
    int capacity;  /* yer ayrilmis eleman sayisi; size <= capacity */
} DynamicArray;

/* Bool donduren fonksiyonlar basarisiz olursa (bellek yok, gecersiz index)
 * false dondurur ve diziyi degistirmez. */
void da_init(DynamicArray *a);
void da_free(DynamicArray *a);
bool da_push(DynamicArray *a, int value);              /* sona ekle: ortalama O(1) */
bool da_insert(DynamicArray *a, int index, int value); /* araya ekle: O(n) */
bool da_remove(DynamicArray *a, int index);            /* sil: O(n) */
bool da_get(const DynamicArray *a, int index, int *out); /* oku: O(1) */
int  da_find(const DynamicArray *a, int value);        /* ara: O(n), yoksa -1 */

#endif
