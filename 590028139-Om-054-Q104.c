#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    scanf("%lld", &n);

    // Total sum of 1..n
    long long total = n * (n + 1) / 2;

    // Pivot integer exists only if total is a perfect square
    long long x = (long long) sqrt(total);

    if (x * x == total)
        printf("%lld\n", x);
    else
        printf("-1\n");

    return 0;
}