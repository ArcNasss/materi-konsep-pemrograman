// 3. Buatlah sebuah fungsi untuk mengubah dua bilangan masukan, masing-masing
// dinaikkan dengan 2. Masukan dilakukan di main(). Selanjutnya tampilkan hasil
// akhir bilangan setelah dirubah di main().
// Gunakan pass by reference !

#include <stdio.h>

void tambah_dua(int *bilangan1, int *bilangan2);

int main(void) {
    int bilangan1, bilangan2;

    printf("Masukkan bilangan pertama: ");
    scanf("%d", &bilangan1);
    printf("Masukkan bilangan kedua: ");
    scanf("%d", &bilangan2);

    tambah_dua(&bilangan1, &bilangan2);

    printf("Bilangan pertama setelah dinaikkan 2: %d\n", bilangan1);
    printf("Bilangan kedua setelah dinaikkan 2: %d\n", bilangan2);

    return 0;
}

void tambah_dua(int *bilangan1, int *bilangan2) {
    *bilangan1 += 2;
    *bilangan2 += 2;
}
