#include<stdio.h>

int linear(int arr[], int x, int p) {
    for(int i = 0; i < x; i++) {
        if(arr[i] == p) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 8, 6, 5, 7, 35, 78};
    int p = 7;
    int x = sizeof(arr) / sizeof(arr[0]);

    int result = linear(arr, x, p);
    if(result == -1) {
        printf("Element not found\n");
    }
	else {
        printf("Element found at index %d\n", result);
    }
    return 0;
}
