#include <stdio.h>

int main() {
    //Ankit kumar_10210
    int a[3][3] = {
        {3, 5, 1},
        {9, 2, 8},
        {4, 6, 7}
    };
    int i, j;
    int max = a[0][0], min = a[0][0];

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(a[i][j] > max)
                max = a[i][j];
            if(a[i][j] < min)
                min = a[i][j];
        }
    }

    printf("Maximum = %d\nMinimum = %d", max, min);
    return 0;
}
//output
//if ($?) { .\2D }
//Maximum = 9
//Minimum = 1