#include <stdio.h>

int nilai[4][3] = {
        {81, 90, 62},
        {50, 83, 87},
        {89, 55, 65},
        {77, 70, 92}
    };

int main(){
    int i, total;
    float average;
    printf("No.Mhs  Rata-rata\n--------------------\n");
    for(i = 0; i < 4;i++){
        
        total = 0;
        for(int j = 0; j < 3; j++){
            total += nilai[i][j];
        }

        average = total / 3.0;
        
        printf("%d.      %.2f\n", i + 1, average);
    }
    printf("--------------------");
}