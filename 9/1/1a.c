#include <stdio.h>

struct date {
    int day, month, year;
};

int main() {
    struct date today = {17, 8, 2007};

    printf("Tanggal : %d-%d-%d\n", today.day, today.month, today.year);
    today.day = 18;
    printf("Setelah today.day = 18 : %d-%d-%d\n", today.day, today.month, today.year);
    return 0;
}