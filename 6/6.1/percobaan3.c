// Buat penjumlahan dua matriks A[2][2]dengan B[2][2]. Hasil penjumlahan tersebut
// disimpan dalam matrik C. Tampilkan di layar masing-masing isi dari matriks A, B dan C
// Catatan modifikasi (gunakan nested loop) :
// - indeks MAKS dibuat konstanta
// - variabel ordo matriks diinputkan
// - memungkinkan perulangan

#include <stdio.h>
#define MAKS 10

int main() {
    int A[MAKS][MAKS], B[MAKS][MAKS], C[MAKS][MAKS];
    int baris, kolom, i, j;
    char ulang;

    do {
        do {
            printf("Masukkan ordo (baris kolom, maks %d) : ", MAKS);
            scanf("%d %d", &baris, &kolom);
        } while (baris < 1 || baris > MAKS || kolom < 1 || kolom > MAKS);

        puts("\nIsi matriks A:");
        for (i = 0; i < baris; i++)
            for (j = 0; j < kolom; j++) {
                printf("A[%d][%d] : ", i, j);
                scanf("%d", &A[i][j]);
            }

        puts("\nIsi matriks B:");
        for (i = 0; i < baris; i++)
            for (j = 0; j < kolom; j++) {
                printf("B[%d][%d] : ", i, j);
                scanf("%d", &B[i][j]);
            }

        for (i = 0; i < baris; i++)
            for (j = 0; j < kolom; j++)
                C[i][j] = A[i][j] + B[i][j];

        puts("\nMatriks A:");
        for (i = 0; i < baris; i++) {
            for (j = 0; j < kolom; j++) printf("%4d", A[i][j]);
            puts("");
        }
        puts("\nMatriks B:");
        for (i = 0; i < baris; i++) {
            for (j = 0; j < kolom; j++) printf("%4d", B[i][j]);
            puts("");
        }
        puts("\nMatriks C = A + B:");
        for (i = 0; i < baris; i++) {
            for (j = 0; j < kolom; j++) printf("%4d", C[i][j]);
            puts("");
        }

        printf("\nUlangi? (y/n) : ");
        scanf(" %c", &ulang);
    } while (ulang == 'y' || ulang == 'Y');

    return 0;
}