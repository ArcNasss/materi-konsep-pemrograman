#include <stdio.h>

struct date {
    int day, month, year;
};

struct student {
    char name[30];
    struct date birthday;
};

int main() {
    struct student data_mhs[2] = {
        {"Nisa", {17, 8, 2007}},
        {"Raka", {3, 11, 2007}}
    };
    int i;

    for (i = 0; i < 2; i++) {
        printf("%s | %02d-%02d-%d\n",
               data_mhs[i].name,
               data_mhs[i].birthday.day,
               data_mhs[i].birthday.month,
               data_mhs[i].birthday.year);
    }

    data_mhs[1].birthday.day = 5;
    printf("\nSetelah data_mhs[1].birthday.day = 5\n");
    for (i = 0; i < 2; i++) {
        printf("%s | %02d-%02d-%d\n",
               data_mhs[i].name,
               data_mhs[i].birthday.day,
               data_mhs[i].birthday.month,
               data_mhs[i].birthday.year);
    }
    return 0;
}