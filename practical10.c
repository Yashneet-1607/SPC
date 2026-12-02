#include <stdio.h>

void frequency(int a[], int T) {
    int visited[100] = {0};

    for (int i = 0; i < T; i++) {
        if (visited[i] != 1) {
            int count = 0;
            for (int j = 0; j < T; j++) {
                if (a[j] == a[i]) {
                    count++;
                    visited[j] = 1;
                }
            }
            printf("%d-%d\n", a[i], count);
        }
    }
}

int main() {
    int t, arr[100];
    if (scanf("%d", &t) != 1 || t <= 0 || t > 100) {
        return 1;
    }

    for (int i = 0; i < t; i++) {
        scanf("%d", &arr[i]);
    }

    frequency(arr, t);
    return 0;
}