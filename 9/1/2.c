#include <stdio.h>

struct date {
    int day, month, year;
};

int isLeap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int daysInMonth(int m, int y) {
    int d[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && isLeap(y))
        return 29;
    return d[m - 1];
}

int main() {
    struct date today, tomorrow;

    printf("Masukkan tanggal hari ini (dd mm yyyy): ");
    if (scanf("%d %d %d", &today.day, &today.month, &today.year) != 3 ||
        today.month < 1 || today.month > 12 ||
        today.day < 1 || today.day > daysInMonth(today.month, today.year)) {
        printf("Tanggal tidak valid!\n");
        return 1;
    }

    tomorrow = today;
    if (today.day < daysInMonth(today.month, today.year)) {
        tomorrow.day = today.day + 1;          /* bukan akhir bulan */
    } else {
        tomorrow.day = 1;                      /* akhir bulan */
        if (today.month == 12) {               /* akhir tahun */
            tomorrow.month = 1;
            tomorrow.year = today.year + 1;
        } else {
            tomorrow.month = today.month + 1;
        }
    }

    printf("Today    : %02d-%02d-%d\n", today.day, today.month, today.year);
    printf("Tomorrow : %02d-%02d-%d\n", tomorrow.day, tomorrow.month, tomorrow.year);
    return 0;
}