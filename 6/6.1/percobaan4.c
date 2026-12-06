// 4. Buatlah sebuah variabel array of int yang memiliki ukuran MAKS. Dengan menggunakan
// looping for(), masukkan sebanyak n data ke dalam array tsb kemudian carilah nilai
// terbesar yang ada dalam array tsb.

#include <stdio.h>
#define MAKS 100

int main() {
    int bil[MAKS];
    int i, n, terbesar;

    do {
        printf("Masukkan jumlah data (1-%d) : ", MAKS);
        scanf("%d", &n);
    } while (n < 1 || n > MAKS);

    for (i = 0; i < n; i++) {
        printf("Masukkan data ke-%d : ", i + 1);
        scanf("%d", &bil[i]);
    }

    terbesar = bil[0];
    for (i = 1; i < n; i++) {
        if (bil[i] > terbesar) {
            terbesar = bil[i];
        }
    }

    printf("\nBilangan terbesar adalah %d\n", terbesar);

    return 0;
}