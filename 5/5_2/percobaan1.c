// 1. a. Definisikan sebuah fungsi ganjil() yang memilliki sebuah parameter
// bilangan bulat dan mengembalikan nilai 1 jika parameter yang diberikan adalah
// bilangan ganjil dan mengembalikan nilai 0 jika parameter tsb bukan bilangan
// ganjil
// b. Tulislah prototipe fungsi untuk fungsi tersebut.
// c. Buat function main untuk memanggil function ganjil() yang menerima
// input sebuah bilangan bulat yang akan ditentukan ganjil/genapnya. Tampilkan
// pesannya (ganjil/genap) dalam main().

#include <stdio.h>

int ganjil(int bilangan);

int main(void) {
    int bilangan;

    printf("Masukkan bilangan: ");
    scanf("%d", &bilangan);

    if (ganjil(bilangan) == 1) {
        printf("%d adalah bilangan ganjil.\n", bilangan);
    } else {
        printf("%d adalah bilangan genap.\n", bilangan);
    }

    return 0;
}

int ganjil(int bilangan) {
    if (bilangan % 2 != 0) {
        return 1;
    }

    return 0;
}
