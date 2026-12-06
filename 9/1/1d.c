#include <stdio.h>

struct date {
    int day, month, year;
};

struct student {
    char name[30];
    struct date birthday;
};

int main() {
    struct student mhs;

    printf("Nama          : ");
    fgets(mhs.name, sizeof mhs.name, stdin);
    printf("Tanggal lahir : ");
    scanf("%d", &mhs.birthday.day);
    printf("Bulan lahir   : ");
    scanf("%d", &mhs.birthday.month);
    printf("Tahun lahir   : ");
    scanf("%d", &mhs.birthday.year);

    printf("\n%s", mhs.name);   /* name sudah memuat \n dari fgets */
    printf("%02d-%02d-%d\n", mhs.birthday.day, mhs.birthday.month, mhs.birthday.year);
    return 0;
}