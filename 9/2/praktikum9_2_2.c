#include <stdio.h>
#include <string.h>

#define MAX 20

struct baju {
    char kode, namaUkuran[MAX];
    float harga;
};

struct pesanan {
    char kode, namaUkuran[MAX];
    float hargaSatuan, diskon, jumlahHarga;
    int qty;
};

void input(struct pesanan [], int, const struct baju [], int);
void nota(struct pesanan [], int);
void kapitalkan(char *);

char inputKarakter(const char *, const char *);
int  inputBulat(const char *, char);

int main() {
    struct baju daftar[] = {
        {'S', "Small",  36000},
        {'M', "Medium", 43000},
        {'L', "Large",  62000}
    };
    int jmlDaftar = sizeof(daftar) / sizeof(daftar[0]);
    struct pesanan data[3];
    int n;

    printf("Toko LARIS\n");
    printf("Daftar Harga\n");
    printf("--------------------------------------------------\n");
    printf("Ukuran Baju\tNama Ukuran\tHarga per Potong\n");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < jmlDaftar; i++) {
        printf("%c\t\t%s\t\tRp.%.0f,-\n",
               daftar[i].kode, daftar[i].namaUkuran, daftar[i].harga);
    }

    printf("--------------------------------------------------\n\n");
    printf("Dapatkan diskon 20%% untuk pembelian lebih dari 10 potong...\n");
    printf("Jangan lupa, pajaknya ya... (10%% x (harga-diskon)\n\n");

    while (1) {
        n = inputBulat("Berapa jumlah data (maks 3) ? ", 'P');
        if (n <= 3) break;
        puts("[!] Invalid! Jumlah data maksimal 3.\n");
    }

    input(data, n, daftar, jmlDaftar);
    nota(data, n);

    return 0;
}

void input(struct pesanan data[], int n, const struct baju daftar[], int jmlDaftar) {
    float subtotal;

    for (int i = 0; i < n; i++) {
        printf("\nData ke-%d\n", i + 1);
        data[i].kode = inputKarakter("Ukuran [S/M/L]\t: ", "sml");
        data[i].qty  = inputBulat("Jumlah beli\t: ", 'P');

        for (int j = 0; j < jmlDaftar; j++) {
            if (data[i].kode == daftar[j].kode) {
                strcpy(data[i].namaUkuran, daftar[j].namaUkuran);
                kapitalkan(data[i].namaUkuran);
                data[i].hargaSatuan = daftar[j].harga;
                break;
            }
        }

        subtotal = data[i].hargaSatuan * data[i].qty;
        if (data[i].qty > 10) {
            data[i].diskon = 0.20f * subtotal;
        } else {
            data[i].diskon = 0.0f;
        }
        data[i].jumlahHarga = subtotal - data[i].diskon;
    }
}

void nota(struct pesanan data[], int n) {
    float jumlahBayar = 0, pajak, totalBayar;

    for (int i = 0; i < n; i++) {
        jumlahBayar += data[i].jumlahHarga;
    }
    pajak = 0.10f * jumlahBayar;
    totalBayar = jumlahBayar + pajak;

    printf("\nNota Belanja Anda:\n\n");
    printf("                       Toko LARIS\n");
    printf("===========================================================================\n");
    printf("No\tNama Ukuran\tHarga Satuan\tQty\tDiskon\t\tJumlah Harga\n");
    printf("===========================================================================\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%-12s\tRp %-10.2f\t%d\tRp %-11.2f\tRp %.2f\n",
               i + 1,
               data[i].namaUkuran,
               data[i].hargaSatuan,
               data[i].qty,
               data[i].diskon,
               data[i].jumlahHarga);
    }

    printf("===========================================================================\n");
    printf("\t\t\t\t\tJumlah bayar\tRp %.2f\n", jumlahBayar);
    printf("\t\t\t\t\tPajak 10%%\tRp %.2f\n", pajak);
    printf("\t\t\t\t\tTOTAL BAYAR\tRp %.2f\n\n", totalBayar);
    printf("                   TERIMA KASIH ATAS KUNJUNGAN ANDA\n");
}

/* ============================================================
 * BAGIAN 1: fungsi yang dibuat mandiri
 * ============================================================ */

// Mengubah seluruh huruf kecil pada string menjadi huruf kapital (tanpa ctype.h).
void kapitalkan(char *teks) {
    for (int i = 0; teks[i] != '\0'; i++) {
        if (teks[i] >= 'a' && teks[i] <= 'z') {
            teks[i] -= 32;
        }
    }
}

// Input satu karakter yang harus termasuk dalam daftar opsi (tidak case sensitive).
char inputKarakter(const char *teks, const char *opsi) {
    char karakter, pembanding;
    int status, sisa, kelebihan, i;

    while (1) {
        printf("%s", teks);
        status = scanf(" %c", &karakter);

        if (status != 1) return '\0';

        kelebihan = 0;
        while ((sisa = getchar()) != '\n' && sisa != EOF) {
            kelebihan = 1;
        }
        if (kelebihan) {
            puts("[!] Invalid! Format input salah.\n");
            continue;
        }

        if (karakter >= 'a' && karakter <= 'z') karakter -= 32;

        for (i = 0; opsi[i] != '\0'; i++) {
            pembanding = opsi[i];
            if (pembanding >= 'a' && pembanding <= 'z') pembanding -= 32;

            if (pembanding == karakter) return karakter;
        }

        puts("[!] Invalid! Input tidak termasuk pilihan yang tersedia.\n");
    }
}

// Input bilangan bulat.
// mode: 'P' = harus positif (> 0), 'C' = harus cacah (>= 0), selain itu = tanpa batas
int inputBulat(const char *teks, char mode) {
    int angka, status, sisa, kelebihan;

    while (1) {
        printf("%s", teks);
        status = scanf("%d", &angka);

        if (status == EOF) return 0;

        kelebihan = 0;
        while ((sisa = getchar()) != '\n' && sisa != EOF) {
            if (status == 1) kelebihan = 1;
        }

        if (status != 1 || kelebihan) {
            puts("[!] Invalid! Format input salah.\n");
            continue;
        }

        if ((mode == 'P' || mode == 'p') && angka <= 0) {
            puts("[!] Invalid! Input harus bilangan positif.\n");
            continue;
        }
        if ((mode == 'C' || mode == 'c') && angka < 0) {
            puts("[!] Invalid! Input harus bilangan cacah.\n");
            continue;
        }

        return angka;
    }
}
