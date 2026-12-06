
#include <stdio.h>

void cetakBintang(int n);

int main(void) {
    cetakBintang(5);
    cetakBintang(3);

    return 0;
}

void cetakBintang(int n) {
    for (int i = 0; i < n; i++) {
        printf("*");
    }
    printf("\n");
}
