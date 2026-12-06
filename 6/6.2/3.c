#include <stdio.h>
#include <math.h>

#define PI 3.14159


float radian(float drjt) {
    return drjt / 180.0 * PI;
}

int main() {
    int x[] = {0, 30, 60, 90, 120, 150, 180, 210, 240, 270, 300, 330, 360};
    int n = sizeof(x) / sizeof(x[0]); // Menghitung jumlah elemen array x

    // Array dua dimensi untuk menyimpan nilai sin, cos, dan tan
    // n baris untuk setiap sudut, 3 kolom untuk sin, cos, tan
    float data[n][3];

    // Mengisi array data dengan nilai sin, cos, dan tan
    for (int i = 0; i < n; i++) {
        float rad = radian(x[i]);
        data[i][0] = sin(rad);
        data[i][1] = cos(rad);
        
        // Penanganan khusus untuk tan(90) dan tan(270) yang bernilai tak terhingga
        if (x[i] == 90 || x[i] == 270) {
            // Kita bisa menggunakan nilai yang sangat besar atau membiarkannya
            // Dalam contoh ini, kita set ke nilai khusus atau cetak pesan khusus saat output
            data[i][2] = INFINITY; // Memerlukan <math.h> atau kompilator yang mendukung makro ini
        } else {
            data[i][2] = tan(rad);
        }
    }

    // Menampilkan tabel
    printf("--------------------------------------------------\n");
    printf("| %-5s | %-10s | %-10s | %-10s |\n", "x", "Sin(x)", "Cos(x)", "Tan(x)");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("| %-5d | ", x[i]);
        printf("%-10.4f | ", data[i][0]);
        printf("%-10.4f | ", data[i][1]);
        
        // Cetak "-" atau pesan lain untuk nilai tak terhingga pada tan
        if (isinf(data[i][2])) {
             printf("%-10s |\n", "Tak Terhingga");
        } else {
             printf("%-10.4f |\n", data[i][2]);
        }
    }
    printf("--------------------------------------------------\n");

    return 0;
}