// Ulangilah soal nomor 2, 3 & 4 pada modul prakt String 1 dengan menggunakan fungsi-
// fungsi standard (built-in functions)

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Masukkan sebuah string: ");
    fgets(str, sizeof(str), stdin);
    printf("Panjang String: %zu\n", strlen(str) - 1); 

    return 0;
}