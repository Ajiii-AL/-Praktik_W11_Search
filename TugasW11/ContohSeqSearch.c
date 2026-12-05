#include <stdio.h>

#define Nmax 100
typedef int LarikInt[Nmax + 1];

void SeqSearch(LarikInt L, int n, int x, int *idx);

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

    SeqSearch(L, n, x, &idx);

    if (idx != -1) {
        printf("nilai yang anda cari ketemu %d ", idx);
    }else {
        printf("nilai yang anda cari tidak ketemu");
    }

    return 0;
}

void SeqSearch(LarikInt L, int n, int x, int *idx) {
    int i;

    i = 1;

    while (i < n && L[i] != x) {
        i++;
    }

    if (L[i] == x) {
        *idx = x;
    }else {
        *idx = -1;
    }

}
