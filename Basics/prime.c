#include <stdio.h>
#include <stdbool.h>
#include <math.h>

bool is_prime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int N = 50;
    for (int i = 1; i <= N; i++) {
        if (is_prime(i)) {
            printf("%d is a prime number\n", i);
        }
    }
    return 0;
}
