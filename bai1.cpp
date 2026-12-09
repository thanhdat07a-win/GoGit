#include <stdio.h>

void timMinMax(int *a, int n, int *min, int *max) {
    *min = *a;
    *max = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) < *min) {
            *min = *(a + i);
        }
        if (*(a + i) > *max) {
            *max = *(a + i);
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", a + i);
    }

    int min, max;
    timMinMax(a, n, &min, &max);
    printf("Min = %d, Max = %d\n", min, max);
    return 0;
}
