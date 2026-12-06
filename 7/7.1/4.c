// a. Definisikanlah sebuah fungsi untuk meng-copy string dengan menjadikan string asal dan
// string tujuan menjadi parameter fungsi tsb (misalnya : copystr())
// b. Pada fungsi main() terimalah input string yang akan di-copy. Selanjutnya panggil
// fungsi copystr()untuk mengcopy string asal ke string tujuan, tampilkan hasilnya
// berupa kedua string (asal dan tujuan) di main().


#include <stdio.h>

void copystr(char tujuan[], char asal[]);

int main() {
    char asal[100];
    char tujuan[100];

    printf("Masukkan string asal: ");
    fgets(asal, sizeof(asal), stdin);

    copystr(tujuan, asal);

    printf("\nString Asal   : %s", asal);
    printf("String Tujuan : %s", tujuan);

    return 0;
}

void copystr(char tujuan[], char asal[]) {
    int i = 0;
    
    while (asal[i] != '\0') {
        tujuan[i] = asal[i];
        i++;
    }
    tujuan[i] = '\0';
}