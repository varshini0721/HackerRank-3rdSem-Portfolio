
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n, q;

    scanf("%d", &n);

    char **strings = malloc(n * sizeof(char *));

    for (int i = 0; i < n; i++) {
        strings[i] = malloc(21 * sizeof(char));
        scanf("%20s", strings[i]);
    }

    scanf("%d", &q);

    char query[21];

    for (int i = 0; i < q; i++) {
        int count = 0;

        scanf("%20s", query);

        for (int j = 0; j < n; j++) {
            if (strcmp(query, strings[j]) == 0) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    for (int i = 0; i < n; i++) {
        free(strings[i]);
    }

    free(strings);

    return 0;
}
