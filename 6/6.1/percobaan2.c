// Deret fibonacci adalah deret yang dimulai dengan dua angka yang bernilai 0 dan 1,
// kemudian deret ketiga ditentukan dari penjumlahan kedua angka tersebut, sedangkan deret
// keempat ditentukan dari dua angka sebelumnya begitu seterusnya. Sehingga didapatkan
// deret fibonanci sebagai berikut: 0 1 1 2 3 5 8 13 21 ...
// Buatlah program untuk meminta input dari user berupa sebuah bilangan, kemudian
// tampilkan deret fibonacci mulai dari 1 sampai dengan bilangan tsb.

#include <stdio.h>
#define MAKS 90   

int main() {
    long long bil[MAKS];
    int n, i;

    puts("=== Deret Fibonacci ===");
    do {
        printf("Masukkan bilangan (1-%d) : ", MAKS);
        scanf("%d", &n);
    } while (n < 1 || n > MAKS);

    bil[0] = 0;
    if (n > 1) bil[1] = 1;
    for (i = 2; i < n; i++) {
        bil[i] = bil[i - 1] + bil[i - 2];
    }

    for (i = 0; i < n; i++) {
        printf("%lld ", bil[i]);
    }
    puts("");

    return 0;
}