
#include <stdio.h>

int main() {
    char s[11];
    int hour;

    scanf("%10s", s);

    hour = (s[0] - '0') * 10 + (s[1] - '0');

    if (s[8] == 'A') {
        if (hour == 12)
            hour = 0;
    }
    else {
        if (hour != 12)
            hour += 12;
    }

    printf("%02d%.6s\n", hour, s + 2);

    return 0;
}
