#include <stdio.h>

#define Nmax 100
typedef int LarikInt[Nmax + 1];

void SeqSearchWithSentinel(LarikInt L, int n, int x, int *idx);

int main() {

    LarikInt L;
    int n;
    int x;
    int idx;
    int i;

    printf("berapa Panjang Larik : ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Masukkan angka L[%d] = ", i);
        scanf("%d", &L[i]);
    }

    printf("Masukkan angka yang ingin di cari : ");
    scanf("%d", &x);

    SeqSearchWithSentinel(L, n, x, &idx);

    if (idx != -1) {
        printf("nilai yang anda cari ketemu sudah ada di index %d ", idx);
    }else {
        n = n+1;
    }

    return 0;
}

void SeqSearchWithSentinel(LarikInt L, int n, int x, int *idx) {
    int i;

    L[n + 1] = x;
    i = 1;

    while (L[i] != x) {
        i = i + 1;
    }

    if (*idx == n+1) {
        *idx = -1;
    }else {
        *idx = i;
    }
}