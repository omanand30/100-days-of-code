#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    long long total = 0;
    for (int i = 0; i < n; i++)
        total += arr[i];

    long long leftSum = 0;

    for (int i = 0; i < n; i++) {
        long long rightSum = total - leftSum - arr[i];

        if (leftSum == rightSum) {
            printf("%d\n", i);
            return 0;
        }

        leftSum += arr[i];
    }

    printf("-1\n");
    return 0;
}