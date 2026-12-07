
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    long long primary = 0, secondary = 0;

    scanf("%d", &n);

    int arr[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);

            if (i == j)
                primary += arr[i][j];

            if (i + j == n - 1)
                secondary += arr[i][j];
        }
    }

    printf("%lld\n", llabs(primary - secondary));

    return 0;
}
