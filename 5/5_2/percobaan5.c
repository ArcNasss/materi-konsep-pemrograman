// 5. a. Definisikan sebuah fungsi float konversi(suhu, asal, tuj), untuk
// mengkonversikan suhu dari Celsius ke Fahrenheit, Celsius ke Reamur,
// Fahrenheit ke Celsius, Fahrenheit ke Reamur, Reamur ke Celsius, dan Reamur
// ke Fahrenheit. Dimana suhu adalah suhu sumber, asal adalah satuan awal suhu
// yang akan dikonversi dan tuj adalah satuan hasil konversi
// b. Tulislah prototipe fungsi untuk fungsi tersebut.
// c. Buat function main() untuk memanggil function konversi(), setelah
// sebelumnya meminta masukan nilai suhu, satuan asal dan satuan tujuannya.
// Contoh tampilan:
// Masukkan suhu sumber = 100
// Masukkan satuan asal = C
// Masukkan satuan tujuan = R
// Hasil konversi suhu 100 C = 80 R

#include <stdio.h>

float konversi(float suhu, char asal, char tuj);
int satuan_valid(char satuan);

int main(void) {
    float suhu;
    char asal, tuj;

    printf("Masukkan suhu sumber = ");
    scanf("%f", &suhu);
    printf("Masukkan satuan asal = ");
    scanf(" %c", &asal);
    printf("Masukkan satuan tujuan = ");
    scanf(" %c", &tuj);

    if (!satuan_valid(asal) || !satuan_valid(tuj)) {
        printf("Satuan harus berupa C, F, atau R.\n");
        return 1;
    }

    printf("Hasil konversi suhu %.2f %c = %.2f %c\n",
           suhu, asal, konversi(suhu, asal, tuj), tuj);

    return 0;
}

float konversi(float suhu, char asal, char tuj) {
    if (asal == tuj) {
        return suhu;
    }

    if (asal == 'C' && tuj == 'F') {
        return suhu * 9.0f / 5.0f + 32.0f;
    }
    if (asal == 'C' && tuj == 'R') {
        return suhu * 4.0f / 5.0f;
    }
    if (asal == 'F' && tuj == 'C') {
        return (suhu - 32.0f) * 5.0f / 9.0f;
    }
    if (asal == 'F' && tuj == 'R') {
        return (suhu - 32.0f) * 4.0f / 9.0f;
    }
    if (asal == 'R' && tuj == 'C') {
        return suhu * 5.0f / 4.0f;
    }
    if (asal == 'R' && tuj == 'F') {
        return suhu * 9.0f / 4.0f + 32.0f;
    }

    return suhu;
}

int satuan_valid(char satuan) {
    return satuan == 'C' || satuan == 'F' || satuan == 'R';
}
