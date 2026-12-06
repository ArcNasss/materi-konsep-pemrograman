// Deklarasikan sebuah variabel array of int, selanjutnya isi array tsb kemudian tampilkan isi
// variabel tersebut menggunakan statement for(). Ingat apabila jumlah deklarasi index adalah
// n maka nilai index-nya adalah dimulai dari 0 sampai dengan n-1.

#include <stdio.h>
#define MAKS 5

int main() {
    int nilai[MAKS] = {10, 20, 30, 40, 50};
    int i;

    for (i = 0; i < MAKS; i++) {
        printf("nilai[%d] = %d\n", i, nilai[i]);
    }
    return 0;
}