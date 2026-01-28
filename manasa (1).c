#include <stdio.h>

int main() {
    int n, key, low, high, mid;
    int a[10];
    printf("Enter number of books: ");
    scanf("%d", &n);

    printf("Enter Book IDs in ascending order:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter Book ID to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;
    int found = 0;

    while (low <= high) {
        mid = (low + high) / 2;

        if (a[mid] == key) {
            found = 1;
            break;
        }
        else if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (found)
        printf("Book with ID %d is AVAILABLE.\n", key);
    else
        printf("Book with ID %d is NOT AVAILABLE.\n", key);

    return 0;
}