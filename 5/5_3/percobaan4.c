// 4. Perhatikan gambar segitiga ABC di samping ini, dengan sudut
// ABC adalah siku-siku. Buatlah sebuah program yang menerima
// input berupa : besar sudut BAC (dalam besaran derajat), dan
// panjang sisi AB (dalam meter). Program tersebut bisa
// menampilkan output berupa panjang sisi BC (dalam meter).
//
// Petunjuk : terlebih dahulu ubah besaran derajat menjadi radian

#include <stdio.h>
#include <math.h>

#define PI 3.14159

double derajat_ke_radian(double derajat);
double hitung_sisi_bc(double sudut_bac, double sisi_ab);

int main(void) {
    double sudut_bac, sisi_ab;

    printf("Masukkan besar sudut BAC (derajat): ");
    scanf("%lf", &sudut_bac);
    printf("Masukkan panjang sisi AB (meter): ");
    scanf("%lf", &sisi_ab);

    if (sudut_bac <= 0 || sudut_bac >= 90 || sisi_ab <= 0) {
        printf("Sudut harus berada di antara 0 dan 90 derajat, dan sisi AB harus positif.\n");
        return 1;
    }

    printf("Panjang sisi BC = %.2f meter\n",
           hitung_sisi_bc(sudut_bac, sisi_ab));

    return 0;
}

double derajat_ke_radian(double derajat) {
    return derajat / 180.0 * PI;
}

double hitung_sisi_bc(double sudut_bac, double sisi_ab) {
    return sisi_ab * tan(derajat_ke_radian(sudut_bac));
}
