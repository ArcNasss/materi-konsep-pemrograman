// Lakukan percobaan untuk membandingkan 2 buah string dengan menggunakan fungsi
// strcmp() dan strcmpi(). Analisislah dan berikan kesimpulan tentang perbedaan dan
// contoh aplikasi untuk keduanya

#include <stdio.h>

int main() {
    char str1[100];
    char str2[100];

    printf("Masukkan string pertama: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Masukkan string kedua: ");
    fgets(str2, sizeof(str2), stdin);

    int hasil_case_sensitive = strcmp(str1, str2);
    int hasil_case_insensitive = strcasecmp(str1, str2);

    if (hasil_case_sensitive == 0) {
        printf("Kedua string sama (case sensitive).\n");
    } else {
        printf("Kedua string berbeda (case sensitive).\n");
    }

    if (hasil_case_insensitive == 0) {
        printf("Kedua string sama (case insensitive).\n");
    } else {
        printf("Kedua string berbeda (case insensitive).\n");
    }

    return 0;
}