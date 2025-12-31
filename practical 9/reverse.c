#include <stdio.h>

int main() {
    //Ankit kumar_10210
    int a[5] = {1,2,3,4,5};
    int i, temp;

    for(i = 0; i < 5/2; i++) {
        temp = a[i];
        a[i] = a[5-i-1];
        a[5-i-1] = temp;
    }

    for(i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}
//erse.c -o reverse } ; if ($?) { .\reverse }
//5 4 3 2 1 