#include <stdio.h>
#include <stdlib.h>

int a[50], n;

void read() {
    printf("Enter the size of array:\n");
    scanf("%d", &n);
    printf("Enter elements of the array:\n");
    for (int i = 1; i <= n; i++)   
        scanf("%d", &a[i]);
}

void write() {
    for (int i = 1; i <= n; i++) {
        printf("%d\n", a[i]);
    }
}

void merge(int l, int mid, int u) {
    int i = l, j = mid + 1;
    int arr2[u - l + 1]; 
    int k = 0;

    while (i <= mid && j <= u) {
        if (a[i] < a[j]) {
            arr2[k] = a[i];
            k++;
            i++;
        } else {
            arr2[k] = a[j];
            k++;
            j++;
        }
    }

    while (i <= mid) {
        arr2[k] = a[i];
        k++;
        i++;
    }

    while (j <= u) {
        arr2[k] = a[j];
        k++;
         j++;
    }

    
    for (int x = 0; x < k; x++) {
        a[l + x] = arr2[x];
    }
}

void mergeSort(int l, int u) {
    if (l < u) {
        int mid = (l + u) / 2;
        mergeSort(l, mid);
        mergeSort(mid + 1, u);
        merge(l, mid, u);
    }
}

int main() {
    read();
    mergeSort(1, n);  
    printf("Sorted array:\n");
    write();
    return 0;
}
