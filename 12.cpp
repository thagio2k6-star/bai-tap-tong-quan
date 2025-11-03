#include <stdio.h>

int main() {
    int t;
    printf("Nhap so bo test: ");
    scanf("%d", &t);

    while (t--) {
        int N, M, K;
        printf("Nhap N M K: ");
        scanf("%d%d%d", &N, &M, &K);

        if (N <= M && M <= K)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}

