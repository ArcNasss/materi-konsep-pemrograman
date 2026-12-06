#include <stdio.h>
#include <string.h>

#define MAX 50

struct mahasiswa {
    char nama[MAX];
    float tugas, uts, uas, akhir;
    char grade;
};

void input(struct mahasiswa [], int);
void tampil(struct mahasiswa [], int);
char hitungGrade(float);

void inputString(const char *, char *, int);
int  inputBulat(const char *, char);
int  inputNilai(const char *);

int main() {
    struct mahasiswa data[MAX];
    int n;

    printf("MENGHITUNG NILAI AKHIR\n");
    printf("MATA KULIAH KONSEP PEMROGRAMAN\n\n");

    while (1) {
        n = inputBulat("Berapa jumlah mahasiswa ? ", 'P');
        if (n <= MAX) break;
        printf("[!] Invalid! Maksimal %d mahasiswa.\n\n", MAX);
    }

    printf("\nMasukkan DATA Mahasiswa\n");
    input(data, n);
    tampil(data, n);

    return 0;
}

void input(struct mahasiswa data[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nMahasiswa ke-%d\n", i + 1);
        inputString("Nama        : ", data[i].nama, MAX);
        data[i].tugas = (float)inputNilai("Nilai tugas : ");
        data[i].uts   = (float)inputNilai("Nilai uts   : ");
        data[i].uas   = (float)inputNilai("Nilai uas   : ");

        data[i].akhir = 0.2f * data[i].tugas + 0.4f * data[i].uts + 0.4f * data[i].uas;
        data[i].grade = hitungGrade(data[i].akhir);
    }
}

char hitungGrade(float akhir) {
    if (akhir >= 80) {
        return 'A';
    } else if (akhir >= 70) {
        return 'B';
    } else if (akhir >= 60) {
        return 'C';
    } else if (akhir >= 50) {
        return 'D';
    } else {
        return 'E';
    }
}

void tampil(struct mahasiswa data[], int n) {
    printf("\n===========================================================================\n");
    printf("                               DAFTAR NILAI\n");
    printf("                      MATAKULIAH KONSEP PEMROGRAMAN\n");
    printf("---------------------------------------------------------------------------\n");
    printf("No\tNama\t\t\t\tNilai\t\t\tGrade\n");
    printf("\tMahasiswa\t\tTugas\tUTS\tUAS\tAkhir\n");
    printf("---------------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%-24s%.0f\t%.0f\t%.0f\t%.0f\t%c\n",
               i + 1,
               data[i].nama,
               data[i].tugas,
               data[i].uts,
               data[i].uas,
               data[i].akhir,
               data[i].grade);
    }

    printf("---------------------------------------------------------------------------\n\n");
    printf("Total Mahasiswa = %d\n", n);
}

/* ============================================================
 * BAGIAN 1: fungsi yang dibuat mandiri
 * ============================================================ */

// Input string satu baris, otomatis hapus '\n' dan bersihkan sisa buffer jika kepanjangan.
void inputString(const char *teks, char *hasil, int maxLen) {
    int len, sisa, kelebihan;

    while (1) {
        printf("%s", teks);
        if (fgets(hasil, maxLen, stdin) == NULL) {
            hasil[0] = '\0';
            return;
        }

        len = (int)strlen(hasil);
        kelebihan = 0;

        if (len > 0 && hasil[len - 1] == '\n') {
            hasil[len - 1] = '\0';
            len--;
        } else {
            while ((sisa = getchar()) != '\n' && sisa != EOF) {
                kelebihan = 1;
            }
        }

        if (kelebihan) {
            printf("[!] Invalid! Input maksimal %d karakter.\n\n", maxLen - 1);
            continue;
        }
        if (len == 0) {
            puts("[!] Invalid! Input tidak boleh kosong.\n");
            continue;
        }

        return;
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

// Input nilai mata kuliah (rentang 0 - 100).
int inputNilai(const char *teks) {
    int nilai;

    while (1) {
        nilai = inputBulat(teks, 'C');
        if (nilai <= 100) return nilai;
        puts("[!] Invalid! Nilai maksimal adalah 100.\n");
    }
}
