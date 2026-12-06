// Lakukan percobaan-percobaan untuk bisa menjawab semua pertanyaan di bawah
// ini, analisislah dan tuliskan alasannya
//
// 1. Adakah sesuatu yang salah pada sebuah fungsi yang tidak mempunyai return
// value? Jelaskan analisismu tentang sebuah fungsi yang tidak memiliki return
// value!
//
// 2. Apakah yang terjadi jika sebuah fungsi memberikan return value tetapi tidak
// diassign ke variabel apapun?
//
// 3. Apakah yang terjadi jika sebuah fungsi diassign ke sebuah variabel padahal
// fungsi tersebut tidak memiliki return value?

#include <stdio.h>

void tampilkan_pesan(void);
int kuadrat(int bilangan);

int main(void) {
    int hasil;

    // Fungsi void tetap benar jika dipanggil tanpa membutuhkan nilai balik.
    tampilkan_pesan();

    // Return value boleh digunakan langsung tanpa disimpan ke variabel.
    printf("Kuadrat dari 4 adalah %d\n", kuadrat(4));

    // Return value juga boleh diabaikan. Fungsi tetap dijalankan.
    kuadrat(5);
    printf("Fungsi kuadrat(5) tetap dijalankan meskipun hasilnya diabaikan.\n");

    // Fungsi yang memiliki return value dapat diassign ke variabel.
    hasil = kuadrat(6);
    printf("Kuadrat dari 6 adalah %d\n", hasil);

    // Baris berikut salah dan sengaja tidak diaktifkan:
    // hasil = tampilkan_pesan();
    //
    // tampilkan_pesan() bertipe void sehingga tidak menghasilkan nilai yang
    // dapat disimpan ke dalam variabel.

    return 0;
}

void tampilkan_pesan(void) {
    printf("Fungsi tanpa return value berhasil dipanggil.\n");
}

int kuadrat(int bilangan) {
    return bilangan * bilangan;
}
