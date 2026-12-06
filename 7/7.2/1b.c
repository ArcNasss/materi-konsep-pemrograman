// Ulangilah soal nomor 2, 3 & 4 pada modul prakt String 1 dengan menggunakan fungsi-
// fungsi standard (built-in functions)

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char asal[100];
    char tujuan[100];

    printf("Masukkan sebuah string: ");
    fgets(str, sizeof(str), stdin);
    strrev(str);
    printf("String setelah dibalik: %s", str);

    return 0;
}