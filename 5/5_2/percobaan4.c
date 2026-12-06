// 4. a. Definisikan sebuah fungsi radian() yang berfungsi untuk mengkonversi
// besaran sudut dari derajat ke radian dengan rumus sbb : rad = drjt / 180.0f * PI.
// Fungsi tersebut memiliki sebuah parameter yaitu derajat yang akan dikonversi,
// dan memiliki sebuah return value berupa hasil konversi dalam radian.
// b. Tulislah prototipe fungsi untuk fungsi tersebut.
// c. Buat function main untuk memanggil function radian(), setelah sebelumnya
// meminta masukan nilai derajat yang akan dikonversi.
// d. Definisikan PI sebagai sebuah konstanta yang bernilai : 3.14159f

#include <stdio.h>

#define PI 3.14159f

float radian(float derajat);

int main(void) {
    float derajat;

    printf("Masukkan besar sudut dalam derajat: ");
    scanf("%f", &derajat);

    printf("%.2f derajat = %.2f radian\n", derajat, radian(derajat));

    return 0;
}

float radian(float derajat) {
    return derajat / 180.0f * PI;
}
