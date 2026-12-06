// Buatlah program yang terdiri atas :
// - fungsi input() yang bertugas menanyakan jumlah data sekaligus memasukkan data
// bilangan sebanyak yang diminta ke dalam array nilai[]
// - fungsi findmax()yang bertugas mencari nilai terbesar yang ada pada array nilai[]
// tsb
// - fungsi main() yang memanggil fungsi input() dan fungsi findmax() , selanjutnya
// menampilkan nilai terbesar yang ada pada array nilai[]
// Petunjuk : jadikan array sebagai parameter fungsi

#include <stdio.h>


int nilai[100];
int n;
void input();
int findmax(int[], int);

int main(){
    input();
    printf("Nilai terbesarnya adalah: %d", findmax(nilai, n));
}

void input(){
    int i;
    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Masukkan data ke-%d:", i+1);
        scanf("%d", &nilai[i]);
    }
}

int findmax(int x[], int a){
    int i, maks;

    maks  = x[0];
    for(i = 0; i < a; i++){
        if(x[i] > maks){
            maks = x[i];
        }
    }
    return maks;
}