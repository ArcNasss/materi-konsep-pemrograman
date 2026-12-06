#include <stdio.h>

int main(){
    char kampus[] = "PENS";
    for (int i = 0;  i < sizeof(kampus) - 1; i ++){
        printf("%c", kampus[i]);
        printf("%d", i);
    }
}