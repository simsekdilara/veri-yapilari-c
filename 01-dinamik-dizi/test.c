#include "dynamic_array.h"
#include "../ortak/test.h"

static int at(const DynamicArray *a, int index)
{
    int value = -999;
    da_get(a, index, &value);
    return value;
}

int main(void)
{
    DynamicArray a;
    int value = 0;
    da_init(&a);

    /* bos dizi */
    KONTROL(a.size == 0);
    KONTROL(!da_get(&a, 0, &value));
    KONTROL(!da_remove(&a, 0));
    KONTROL(da_find(&a, 5) == -1);

    /* sona ekleme ve buyume */
    for (int i = 0; i < 100; i++) {
        KONTROL(da_push(&a, i * 10));
    }
    KONTROL(a.size == 100);
    KONTROL(a.capacity == 128); /* 4, 8, 16, 32, 64, 128 */
    KONTROL(at(&a, 0) == 0);
    KONTROL(at(&a, 99) == 990);
    KONTROL(da_find(&a, 420) == 42);

    /* araya ekleme */
    KONTROL(da_insert(&a, 0, -1));
    KONTROL(at(&a, 0) == -1 && at(&a, 1) == 0 && at(&a, 100) == 990);
    KONTROL(!da_insert(&a, 500, 7));
    KONTROL(!da_insert(&a, -1, 7));

    /* silme */
    KONTROL(da_remove(&a, 0));
    KONTROL(at(&a, 0) == 0 && a.size == 100);
    KONTROL(da_remove(&a, 99));
    KONTROL(!da_get(&a, 99, &value));

    /* bosaltma; iki kez cagirmak da guvenli */
    da_free(&a);
    da_free(&a);
    KONTROL(a.size == 0 && a.data == NULL);

    return test_sonuc();
}
