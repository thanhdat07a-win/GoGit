#include <stdio.h>

void hoanVi(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

void sapXep(int *a, int n, int tangDan) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((tangDan && *(a + i) > *(a + j)) || (!tangDan && *(a + i) < *(a + j))) {
                hoanVi(a + i, a + j);
            }
        }
    }
}

void inMang(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", a + i);
    }

    sapXep(a, n, 1);
    inMang(a, n);

    sapXep(a, n, 0);
    inMang(a, n);
    return 0;
}
