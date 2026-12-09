#include <stdio.h>

int reverse(int x) {
    long reversed = 0;

    while (x != 0) {
        int digit = x % 10;
        reversed = reversed * 10 + digit;
        x = x / 10;
    }

    if (reversed > 2147483647 || reversed < -2147483648) {
        return 0;
    }

    return (int)reversed;
}

int main() {
    int x = 123;
    printf("%d\n", reverse(x));
    return 0;
}
