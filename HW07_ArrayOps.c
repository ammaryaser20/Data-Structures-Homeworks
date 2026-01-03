/*
 * Assignment: HW.07 (Array Insert/Delete)
 * Student Name: AMMAR YASER MOHAMMED
 */

#include <stdio.h>

void display(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int insertSorted(int arr[], int n, int capacity, int key) {
    if (n >= capacity) return n;
    int i;
    for (i = n - 1; (i >= 0 && arr[i] > key); i--)
        arr[i + 1] = arr[i];
    arr[i + 1] = key;
    return (n + 1);
}

int main() {
    int arr[20] = {10, 20, 30, 40, 50};
    int capacity = sizeof(arr) / sizeof(arr[0]);
    int n = 5;
    
    printf("--- Student: AMMAR YASER MOHAMMED ---\n");
    printf("Original Array: ");
    display(arr, n);

    int key = 25;
    n = insertSorted(arr, n, capacity, key);

    printf("After Insertion of %d: ", key);
    display(arr, n);
    return 0;
}