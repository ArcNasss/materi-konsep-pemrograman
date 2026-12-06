// a. Copy-lah program dari soal no 2. Definisikanlah sebuah fungsi untuk membalik string
// yang menjadi parameternya (misalnya : balikstr())
// b. Pada fungsi main() terimalah input string yang akan dihitung panjang karakternya dan
// dibalik. Selanjutnya panggil fungsi pjgstr() dan balikstr()untuk mendapatkan
// kebalikan dari string input dan tampilkan hasilnya di main()

#include <stdio.h>

int pjgstr(char str[]);
void balikstr(char str[]);

int main() {
    char str[100];

    printf("Masukkan sebuah string: ");
    fgets(str, sizeof(str), stdin);

    printf("Panjang String : %d\n", pjgstr(str));

    balikstr(str);
    printf("String Dibalik  : %s\n", str);

    return 0;
}

int pjgstr(char str[]) {
    int len = 0;
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    return len;
}

void balikstr(char str[]) {
    int i = 0;
    int j = pjgstr(str) - 1;
    char temp;

    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

