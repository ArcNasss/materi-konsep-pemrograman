// 3. a. Buatlah sebuah fungsi untuk menghitung nilai bilangan kuadrat (misal nama
//       fungsinya = kuadrat). Fungsi tersebut memiliki sebuah parameter bertipe float,
//       yaitu bilangan yang akan dikuadratkan serta memiliki sebuah return value
//       bertipe float, yaitu hasil kuadratnya
//
//    b. Tulislah prototipe fungsi untuk fungsi tersebut.
//    c. Buat function main untuk memanggil function kuadrat() tersebut dengan
//       bilangan x yang akan dicari kuadratnya merupakan input dari user.

#include <stdio.h>

float kuadrat(float bilangan);

int main(void) {
    float x;

    printf("Masukkan bilangan: ");
    scanf("%f", &x);

    printf("Kuadrat dari %.2f adalah %.2f\n", x, kuadrat(x));

    return 0;
}

float kuadrat(float bilangan) {
    return bilangan * bilangan;
}
