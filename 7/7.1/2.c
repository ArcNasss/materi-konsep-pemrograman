// a. Definisikanlah sebuah fungsi untuk menghitung panjang dari string yang menjadi
// parameternya (misalnya : pjgstr())
// b. Pada fungsi main() terimalah input string yang akan dihitung panjang karakternya.
// Selanjutnya panggil fungsi pjgstr() untuk mendapatkan panjang string dan tampilkan
// hasilnya di main()

#include <stdio.h>

int pjgstr(char[]);

int main() {
    char str[100];
    printf("Masukkan sebuah string: ");
    fgets(str, sizeof(str), stdin);

    printf("Panjang String: %d",pjgstr(str));
    return 0;
}

int pjgstr(char str[]) {
    int i = 0;
    while (str[i] != '\0' && str[i] != '\n') {
        i++;
    }
    return i-1; 
}