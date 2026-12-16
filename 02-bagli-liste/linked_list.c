#include "linked_list.h"

#include <stdlib.h>

void ll_init(LinkedList *list)
{
    list->head = NULL;
    list->size = 0;
}

/* 1. ADIM: malloc ile bir Node ayir (NULL mi kontrol et), value'yu yaz,
 *    next'i eski head'e bagla, head'i yeni dugum yap, size'i artir. */
bool ll_push_front(LinkedList *list, int value)
{
    (void)list; (void)value; /* TODO: yazinca bu satiri sil */
    return false;
}

/* 2. ADIM: head'den basla, index kadar next ile ilerle. Index gecersizse false. */
bool ll_get(const LinkedList *list, int index, int *out)
{
    (void)list; (void)index; (void)out; /* TODO */
    return false;
}

/* 3. ADIM: liste bossa push_front ile ayni is. Degilse son dugumu (next'i NULL
 *    olani) bul ve yeni dugumu ona bagla. */
bool ll_push_back(LinkedList *list, int value)
{
    (void)list; (void)value; /* TODO */
    return false;
}

/* 4. ADIM: her dugumu free et. Dikkat: free'den ONCE next'i bir degiskene al. */
void ll_free(LinkedList *list)
{
    (void)list; /* TODO */
}

/* 5. ADIM: silinecek dugumun bir oncekini hatirla. Ilk dugumu silmek ozel durum. */
bool ll_remove_value(LinkedList *list, int value)
{
    (void)list; (void)value; /* TODO */
    return false;
}

/* 6. ADIM (mulakat sorusu): yeni dugum ayirmadan oklarin yonunu cevir.
 *    Uc isaretci yeter: previous, current, next. */
void ll_reverse(LinkedList *list)
{
    (void)list; /* TODO */
}
