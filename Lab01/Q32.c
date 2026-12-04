#include <stdio.h>

int main() {
    int n, i, max, second, hasSecond = 0;
    int a[100];

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    max = a[0];

    for (i = 1; i < n; i++) {
        if (a[i] > max) {
            second = max;
            hasSecond = 1;
            max = a[i];
        } else if (a[i] != max && (hasSecond == 0 || a[i] > second)) {
            second = a[i];
            hasSecond = 1;
        }
    }

    if (hasSecond == 0)
        printf("Max = %d, no second max (need at least 2 different numbers)\n", max);
    else
        printf("Max = %d\nSecond max = %d\n", max, second);

    return 0;
    
}