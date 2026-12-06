
#include <stdio.h>
int maksimum(int, int);

int main(void) {
    int x = 8, y = 3;
    int hasil = maksimum(x, y);

    printf("%d\n", hasil);

    return 0;
}

int maksimum(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}
