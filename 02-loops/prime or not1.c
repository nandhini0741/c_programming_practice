#include <stdio.h>
int main() {
    int n, flag = 1; 
    scanf("%d", &n);

    if (n <= 1) {
        flag = 0;
    } else {
        for (int i = 2;i*i <= n; i++) { // Checking up to sqrt(n) is faster
            if (n % i == 0) {
                flag = 0;
                break;
            }
        }
    }
    if (flag == 1) {
        printf("prime");
    } else {
        printf("not a prime");
    }

    return 0;
}
