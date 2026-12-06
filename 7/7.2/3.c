// a. Definisikanlah sebuah fungsi untuk membandingkan dua buah string yang menjadi
// parameternya secara NON CASE SENSITIVE (misalnya : bandingstr2())
// b. Pada fungsi main() terimalah input 2 buah string yang akan dibandingkan.. Selanjutnya
// panggil fungsi bandingstr2() untuk membandingkan kedua string tsb dan tampilkan
// hasilnya di main()


#include <stdio.h>

int bandingstr2(char str1[], char str2[]);

int main() {
    char str1[100];
    char str2[100];

    printf("Masukkan string pertama: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Masukkan string kedua: ");
    fgets(str2, sizeof(str2), stdin);

    int hasil = bandingstr2(str1, str2);
    if (hasil == 0) {
        printf("Kedua string sama.\n");
    } else {
        printf("Kedua string berbeda.\n");
    }

    return 0;
}

int bandingstr2(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        char c1 = str1[i];
        char c2 = str2[i];

        if (c1 >= 'A' && c1 <= 'Z') {
            c1 += 32; 
        }
        if (c2 >= 'A' && c2 <= 'Z') {
            c2 += 32; 
        }

        if (c1 != c2) {
            return c1 - c2;
        }
        i++;
    }
    return str1[i] - str2[i];
}