// 2. a. Buatlah sebuah fungsi untuk menghitung jumlah triangular n (misal nama
//       fungsinya = triangular). Fungsi tersebut memiliki sebuah parameter berupa
//       bilangan int (n) yang akan dicari triangularnya serta tidak memiliki nilai
//       kembalian (return value)
//
//    b. Tulislah prototipe fungsi untuk fungsi tersebut.
//    c. Buat function main untuk memanggil function triangular() tersebut dengan
//       nilai n yang merupakan input dari user.

#include <stdio.h>

void triangular(int n);

int main(void) {
    int n;

    printf("Masukkan nilai n: ");
    scanf("%d", &n);

    triangular(n);

    return 0;
}

void triangular(int n) {
    int i, jumlah = 0;

    for (i = 1; i <= n; i++) {
        jumlah += i;
    }

    printf("Bilangan triangular dari %d adalah %d\n", n, jumlah);
}
