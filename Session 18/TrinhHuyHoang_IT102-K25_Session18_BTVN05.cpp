#include <stdio.h>
void updateValue(int array[], int pos, int newValue) {
    array[pos] = newValue;
}
int main() {
    int array[100];
    int n;
    printf("Nhap so phan tu mang: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
    }
    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    updateValue(array, 2, 25);
    printf("\nMang sau khi cap nhat: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
