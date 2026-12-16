#include "dynamic_array.h"

#include <limits.h>
#include <stdlib.h>

void da_init(DynamicArray *a)
{
    a->data = NULL;
    a->size = 0;
    a->capacity = 0;
}

void da_free(DynamicArray *a)
{
    free(a->data);
    da_init(a); /* eski adres kalmasin: yanlislikla ikinci kez free edilmez */
}

/* Yer kalmadiysa kapasiteyi ikiye katlar. */
static bool make_room(DynamicArray *a)
{
    if (a->size < a->capacity) {
        return true;
    }
    if (a->capacity > INT_MAX / 2) {
        return false;
    }

    int new_capacity = a->capacity == 0 ? 4 : a->capacity * 2;

    /* realloc'un sonucunu once gecici degiskene aliyoruz. Dogrudan a->data'ya
     * yazsaydik, realloc NULL dondurdugunde eski bellegin adresini kaybederdik. */
    int *new_data = realloc(a->data, (size_t)new_capacity * sizeof *new_data);
    if (new_data == NULL) {
        return false;
    }

    a->data = new_data;
    a->capacity = new_capacity;
    return true;
}

bool da_push(DynamicArray *a, int value)
{
    return da_insert(a, a->size, value);
}

bool da_insert(DynamicArray *a, int index, int value)
{
    if (index < 0 || index > a->size || !make_room(a)) {
        return false;
    }

    /* Sondan baslayip saga kaydir. Bastan baslasaydik ayni degeri
     * surekli bir sonrakinin ustune yazardik. */
    for (int i = a->size; i > index; i--) {
        a->data[i] = a->data[i - 1];
    }
    a->data[index] = value;
    a->size++;
    return true;
}

bool da_remove(DynamicArray *a, int index)
{
    if (index < 0 || index >= a->size) {
        return false;
    }
    for (int i = index; i < a->size - 1; i++) {
        a->data[i] = a->data[i + 1];
    }
    a->size--;
    return true;
}

bool da_get(const DynamicArray *a, int index, int *out)
{
    if (index < 0 || index >= a->size) {
        return false;
    }
    *out = a->data[index];
    return true;
}

int da_find(const DynamicArray *a, int value)
{
    for (int i = 0; i < a->size; i++) {
        if (a->data[i] == value) {
            return i;
        }
    }
    return -1;
}
