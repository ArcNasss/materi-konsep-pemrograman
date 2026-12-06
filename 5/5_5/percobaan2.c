// 2. Konversi ukuran dari kaki (feet) ke inci, centimeter, kemudian meter
//    menggunakan fungsi f_to_i(), i_to_cm(), dan c_to_m().

#include <stdio.h>

double f_to_i(double feet);
double i_to_cm(double inch);
double c_to_m(double centimeter);

int main(void) {
    double feet, inch, centimeter, meter;

    printf("Masukkan ukuran dalam kaki (feet): ");
    if (scanf("%lf", &feet) != 1 || feet < 0) {
        printf("Ukuran harus berupa bilangan non-negatif.\n");
        return 1;
    }

    inch = f_to_i(feet);
    centimeter = i_to_cm(inch);
    meter = c_to_m(centimeter);

    printf("%.2f kaki = %.2f meter\n", feet, meter);

    return 0;
}

double f_to_i(double feet) {
    return feet * 12.0;
}

double i_to_cm(double inch) {
    return inch * 2.54;
}

double c_to_m(double centimeter) {
    return centimeter / 100.0;
}
