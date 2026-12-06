// 2. Buatlah suatu fungsi permutasi() dan kombinasi() untuk menghitung permutasi dan
// kombinasi dari suatu pasangan bilangan, yang dinyatakan dengan formula:
// Permutasi : P(n, r) = n! / (n - r)!
// Kombinasi : C(n, r) = n! / (r!(n - r)!)

#include <stdio.h>

long int faktorial(int bilangan);
long int permutasi(int n, int r);
long int kombinasi(int n, int r);

int main(void) {
    int n, r;

    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    printf("Masukkan nilai r: ");
    scanf("%d", &r);

    if (n < 0 || r < 0 || r > n) {
        printf("Syarat nilai harus n >= r >= 0.\n");
        return 1;
    }

    printf("Permutasi P(%d, %d) = %ld\n", n, r, permutasi(n, r));
    printf("Kombinasi C(%d, %d) = %ld\n", n, r, kombinasi(n, r));

    return 0;
}

long int faktorial(int bilangan) {
    long int hasil = 1;

    for (int i = 1; i <= bilangan; i++) {
        hasil *= i;
    }

    return hasil;
}

long int permutasi(int n, int r) {
    return faktorial(n) / faktorial(n - r);
}

long int kombinasi(int n, int r) {
    return faktorial(n) / (faktorial(r) * faktorial(n - r));
}
