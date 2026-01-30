#include <stdio.h>

void checknum(int N) {
    if(N == 0) {
        printf("N is zero\n");
    } else if(N > 0) {
        printf("N is positive\n");
    } else {
        printf("N is negative\n");
    }
}
int main() {
    int N = -10;
    checknum(N);
    return 0;
}
