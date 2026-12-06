#include <stdio.h>

struct date {
    int day, month, year;
};

struct student {
    char name[30];
    struct date birthday;
};

int main() {
    struct student mhs = {"Nisa", {17, 8, 2007}};

    printf("Nama  : %s\n", mhs.name);
    printf("Lahir : %02d-%02d-%d\n", mhs.birthday.day, mhs.birthday.month, mhs.birthday.year);

    mhs.birthday.day = 18;
    printf("Setelah mhs.birthday.day = 18 -> %02d-%02d-%d\n",
           mhs.birthday.day, mhs.birthday.month, mhs.birthday.year);
    return 0;
}