#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_PESANAN 50

struct pesanan {
    char kode;
    char jenis[10];
    double harga_satuan;
    int qty;
    double jumlah_harga;
};

static void clearLine(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int main() {
    struct pesanan daftar[MAX_PESANAN];
    int count = 0;
    char lagi;
    double total_bayar_sebelum_pajak = 0.0;
    double pajak, total_bayar;
    int i;

    printf("Toko GFC-Gerobak Fried Chicken\n\n");
    printf("DAFTAR HARGA\n");
    printf("Kode\tJenis\tHarga Per Potong\n");
    printf("D\tDada\tRp. 5000.00\n");
    printf("P\tPaha\tRp. 4000.00\n");
    printf("S\tSayap\tRp. 3000.00\n\n");
    printf("Harga belum termasuk pajak : 10%%\n\n");

    printf("Masukkan Pesanan Anda\n");
    do {
        if (count >= MAX_PESANAN) {
            printf("Maksimal %d pesanan tercapai.\n", MAX_PESANAN);
            break;
        }

        printf("Pesanan ke-%d\n", count + 1);

        while (1) {
            printf("Jenis [D/P/S]\t: ");
            if (scanf(" %c", &daftar[count].kode) != 1) {
                return 1;
            }
            clearLine();
            daftar[count].kode = (char)toupper((unsigned char)daftar[count].kode);

            if (daftar[count].kode == 'D') {
                strcpy(daftar[count].jenis, "DADA");
                daftar[count].harga_satuan = 5000.0;
                break;
            } else if (daftar[count].kode == 'P') {
                strcpy(daftar[count].jenis, "PAHA");
                daftar[count].harga_satuan = 4000.0;
                break;
            } else if (daftar[count].kode == 'S') {
                strcpy(daftar[count].jenis, "SAYAP");
                daftar[count].harga_satuan = 3000.0;
                break;
            } else {
                printf("Kode tidak valid! Pilih D, P, atau S.\n");
            }
        }

        while (1) {
            int status;
            printf("Jumlah\t\t: ");
            status = scanf("%d", &daftar[count].qty);
            if (status == EOF) {
                return 1;
            }
            clearLine();
            if (status == 1 && daftar[count].qty > 0) {
                break;
            }
            printf("Jumlah harus berupa angka lebih dari 0.\n");
        }

        daftar[count].jumlah_harga = daftar[count].harga_satuan * daftar[count].qty;
        total_bayar_sebelum_pajak += daftar[count].jumlah_harga;
        count++;

        printf("Ada lagi (y/t) ? ");
        if (scanf(" %c", &lagi) != 1) {
            break;
        }
        clearLine();
        lagi = (char)tolower((unsigned char)lagi);
        printf("\n");
    } while (lagi == 'y');

    pajak = total_bayar_sebelum_pajak * 0.10;
    total_bayar = total_bayar_sebelum_pajak + pajak;

    printf("Nota Belanja Anda :\n\n");
    printf("\t\tGEROBAK FRIED CHICKEN\n");
    printf("===============================================================\n");
    printf("No\tJenis Potong\tHarga Satuan\tQty\tJumlah Harga\n");
    printf("===============================================================\n");
    for (i = 0; i < count; i++) {
        printf("%d\t%s\t\tRp %8.2f\t%d\tRp %9.2f\n",
               i + 1,
               daftar[i].jenis,
               daftar[i].harga_satuan,
               daftar[i].qty,
               daftar[i].jumlah_harga);
    }
    printf("===============================================================\n");
    printf("\t\t\tJumlah bayar\t\tRp %9.2f\n", total_bayar_sebelum_pajak);
    printf("\t\t\tPajak 10%%\t\tRp %9.2f\n", pajak);
    printf("\t\t\tTOTAL BAYAR\t\tRp %9.2f\n\n", total_bayar);
    printf("\tTERIMA KASIH ATAS KUNJUNGAN ANDA\n");

    return 0;
}
