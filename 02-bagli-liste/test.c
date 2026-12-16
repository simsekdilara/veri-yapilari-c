#include "linked_list.h"
#include "../ortak/test.h"

static int at(const LinkedList *list, int index)
{
    int value = -999;
    ll_get(list, index, &value);
    return value;
}

int main(void)
{
    LinkedList list;
    int value = 0;
    ll_init(&list);

    printf("1-2. adim: push_front ve get\n");
    KONTROL(!ll_get(&list, 0, &value));
    KONTROL(ll_push_front(&list, 20));
    KONTROL(ll_push_front(&list, 10));
    KONTROL(list.size == 2);
    KONTROL(at(&list, 0) == 10 && at(&list, 1) == 20);
    KONTROL(!ll_get(&list, 2, &value));
    KONTROL(!ll_get(&list, -1, &value));

    printf("3-4. adim: push_back ve free\n");
    KONTROL(ll_push_back(&list, 30));
    KONTROL(at(&list, 2) == 30 && list.size == 3);
    ll_free(&list);
    KONTROL(list.head == NULL && list.size == 0);
    KONTROL(ll_push_back(&list, 1)); /* bos listeye sondan ekleme */
    KONTROL(at(&list, 0) == 1);
    ll_free(&list);

    printf("5. adim: remove_value\n");
    for (int i = 1; i <= 4; i++) {
        ll_push_back(&list, i);
    }
    KONTROL(ll_remove_value(&list, 1)); /* bastaki */
    KONTROL(ll_remove_value(&list, 3)); /* ortadaki */
    KONTROL(ll_remove_value(&list, 4)); /* sondaki */
    KONTROL(!ll_remove_value(&list, 99));
    KONTROL(list.size == 1 && at(&list, 0) == 2);
    ll_free(&list);

    printf("6. adim: reverse\n");
    ll_reverse(&list); /* bos liste cokmemeli */
    for (int i = 1; i <= 3; i++) {
        ll_push_back(&list, i);
    }
    ll_reverse(&list);
    KONTROL(at(&list, 0) == 3 && at(&list, 1) == 2 && at(&list, 2) == 1);
    KONTROL(list.size == 3);
    ll_free(&list);

    return test_sonuc();
}
