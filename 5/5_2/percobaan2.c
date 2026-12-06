// 2. Buatlah program untuk menghitung faktorial dengan menggunakan 2 fungsi
// (main() dan faktorial()). Fungsi faktorial() memberikan return
// value bertipe long int yang akan dicetak ke layar dalam fungsi main().

#include <stdio.h>

long int faktorial(int n);

int main(void) {
    int bilangan;
    long int hasil;

    printf("Masukkan bilangan: ");
    scanf("%d", &bilangan);
    hasil = faktorial(bilangan);
    printf("Hasil faktorial: %ld\n", hasil);

    return 0;
}

long int faktorial(int n) {
    long int hasil = 1;

    for (int i = 1; i <= n; i++) {
        hasil = hasil * i;
    }

    return hasil;
}
