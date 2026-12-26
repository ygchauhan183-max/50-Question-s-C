#include <stdio.h>

int main() {
    int arr[] = {12, 11, 13, 5, 6};
    int n = 5;
    int key;

    // 1. Original array print karein
    printf("Original array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 2. Insertion Sort ka main logic (seedha main ke andar)
    for (int i = 1; i < n; i++) {
        int j;
        key = arr[i];   // Current element jo fit karna hai
        j = i - 1;      // Pichhla element

        // 'key' se bade elements ko ek step right shift karein
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        // 'key' ko uski sahi jagah par insert karein
        arr[j + 1] = key;
    }

    // 3. Sorted array print karein
    printf("Sorted array:   ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}