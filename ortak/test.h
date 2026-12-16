/* Cok kucuk bir test yardimcisi.
 * KONTROL(kosul): kosul dogruysa gecti, degilse satir numarasiyla hata yazar. */
#ifndef ORTAK_TEST_H
#define ORTAK_TEST_H

#include <stdio.h>

static int test_gecen = 0;
static int test_kalan = 0;

#define KONTROL(kosul)                                              \
    do {                                                            \
        if (kosul) {                                                \
            test_gecen++;                                           \
        } else {                                                    \
            test_kalan++;                                           \
            printf("  HATA  satir %d: %s\n", __LINE__, #kosul);     \
        }                                                           \
    } while (0)

/* main'in sonunda cagrilir; hata varsa 1 dondurur. */
static int test_sonuc(void)
{
    printf("%d gecti, %d kaldi\n", test_gecen, test_kalan);
    return test_kalan == 0 ? 0 : 1;
}

#endif
