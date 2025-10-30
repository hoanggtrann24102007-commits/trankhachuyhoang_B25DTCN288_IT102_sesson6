#include <stdio.h>

int main() {
    int i, n ;

    for (i = 1; i <= 9; i++) {
        printf("\n Bang cuu chuong %d \n", i);
        for (n = 1; n <= 9; n++) {
            printf("%d x %d = %2d\n", i, n, i * n);
        }
    }

    return 0;
}s

