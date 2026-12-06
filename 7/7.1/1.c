// Lakukan percobaan untuk menginputkan string dari keyboard dengan menggunakan :
// scanf(), gets() dan fgets(). Analisislah dan berikan kesimpulan untuk setiap
// fungsi tsb.

#include <stdio.h>
int main() {
    char scanf_str[100];
    char gets_str[100];
    char fgets_str[100];

    printf("Masukkan string untuk scanf: ");
    scanf("%s", scanf_str);
    printf("Masukkan string untuk gets: ");
    getchar(); 
    gets(gets_str);
    printf("Masukkan string untuk fgets: ");
    fgets(fgets_str, sizeof(fgets_str), stdin);

    printf("String yang dimasukkan: %s\n", scanf_str);
    printf("String yang dimasukkan: %s\n", gets_str);
    printf("String yang dimasukkan: %s\n", fgets_str);
    return 0;
}