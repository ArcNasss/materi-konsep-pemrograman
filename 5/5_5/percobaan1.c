// 1. Buat fungsi masukan() untuk membaca sejumlah data dan mengembalikan
//    totalnya, serta fungsi average() untuk menghitung nilai rata-rata.

#include <stdio.h>

double masukan(int jumlah_data);
double average(int jumlah_data, double total);

int main(void) {
    int jumlah_data;
    double total;

    printf("Masukkan jumlah data: ");
    if (scanf("%d", &jumlah_data) != 1 || jumlah_data <= 0) {
        printf("Jumlah data harus berupa bilangan positif.\n");
        return 1;
    }

    total = masukan(jumlah_data);

    printf("Nilai rata-rata = %.2f\n", average(jumlah_data, total));

    return 0;
}

double masukan(int jumlah_data) {
    double data, total = 0.0;

    for (int i = 1; i <= jumlah_data; i++) {
        printf("Masukkan data ke-%d: ", i);
        scanf("%lf", &data);
        total += data;
    }

    return total;
}

double average(int jumlah_data, double total) {
    return total / jumlah_data;
}
