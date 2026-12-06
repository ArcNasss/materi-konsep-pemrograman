// 1. Definisikanlah function untuk menentukan bilangan terbesar dari 2 bilangan yang
// diinputkan di main(). Function mempunyai parameter berupa 2 buah bilangan yang
// akan dibandingkan dan memberikan return value berupa bilangan yang terbesar.
// Sertakan pula prototype function tsb.

#include <stdio.h>

int terbesar(int bilangan1, int bilangan2);

int main(void) {
    int bilangan1, bilangan2;

    printf("Masukkan bilangan pertama: ");
    scanf("%d", &bilangan1);
    printf("Masukkan bilangan kedua: ");
    scanf("%d", &bilangan2);

    printf("Bilangan terbesar adalah %d\n", terbesar(bilangan1, bilangan2));

    return 0;
}

int terbesar(int bilangan1, int bilangan2) {
    if (bilangan1 > bilangan2) {
        return bilangan1;
    }

    return bilangan2;
}
