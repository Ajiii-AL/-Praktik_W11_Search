#include <stdio.h>

#define Nmax 100
typedef int LarikInt[Nmax + 1];

void BinarySearch(LarikInt L, int n, int x, int *idx);

int main() {

    LarikInt L;
    int n;
    int x;
    int idx;
    int i;

    printf("berapa Panjang Larik : ");
    scanf("%d", &n);
//4.3.2
    for (i = 1; i <= n; i++) {
        printf("Masukkan angka L[%d] = ", i);
        scanf("%d", &L[i]);
    }

    printf("Masukkan angka yang ingin di cari : ");
    scanf("%d", &x);

    BinarySearch(L, n, x, &idx);

    if (idx == -1) {
        printf("nilai tidak di temukan di index");
    }else {
        printf("nilai di temukan di index ke  : %d\n", idx);
    }


    return 0;
}

void BinarySearch(LarikInt L, int n, int x, int *idx) {
    typedef enum{false = 0, true = 1} boolean;
    int i;
    int j;
    int k;
    boolean ketemu;

    i = 1;
    j = n;
    ketemu = false;
//4.3.2
    while (!ketemu && i <= j) {
        k = (i + j) / 2;
        if (L[k] == x) {
            ketemu = true;
        }else if (L[k] > x) {
            j = k - 1;
        }else {
            i = k + 1;
        }
    }

    if (ketemu == true) {
        *idx = k;
    }else {
        *idx = -1;
    }
}