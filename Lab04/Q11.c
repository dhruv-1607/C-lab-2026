#include <stdio.h>

int compare(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && a[i] == b[i])
        i++;
    return a[i] - b[i];
}

void copy(char dest[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main() {
    int n, i, j;
    char names[20][50], temp[50];

    printf("Enter how many names: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter name %d: ", i + 1);
        scanf(" %[^\n]", names[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (compare(names[j], names[j + 1]) > 0) {
                copy(temp, names[j]);
                copy(names[j], names[j + 1]);
                copy(names[j + 1], temp);
            }
        }
    }

    printf("\nNames in alphabetical order:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", names[i]);

    return 0;
}