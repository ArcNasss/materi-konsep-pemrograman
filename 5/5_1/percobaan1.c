// 1. a. Buatlah sebuah fungsi yang berfungsi untuk menampilkan sebuah string (di
//       layar) = "Pilihan Menu" (misalkan nama fungsinya = menu). Fungsi
//       tersebut tidak memiliki nilai kembalian (return value) dan juga tidak menerima
//       parameter masukan apapun.
//    b. Tulislah prototipe fungsi untuk fungsi tersebut.
//    c. Buat function main untuk memanggil function menu() secara berulang-ulang,
//       dengan jumlah perulangan yang merupakan input dari user.

#include <stdio.h>

void menu(void);

int main(void) {
    int jumlah_perulangan, i;

    printf("Masukkan jumlah perulangan: ");
    scanf("%d", &jumlah_perulangan);

    for (i = 1; i <= jumlah_perulangan; i++) {
        menu();
    }

    return 0;
}

void menu(void) {
    printf("Pilihan Menu\n");
}
