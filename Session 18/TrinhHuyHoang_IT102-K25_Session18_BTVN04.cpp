#include <stdio.h>
void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ",*(arr + i));  
    }
    printf("\n");
}
int main() {
    int array[100];
    int n;
    printf("nhap phan tu mang");
    scanf("%d",&n);
    int i;
    for(i=0;i<n;i++){
    	printf("array[%d]:",i);
    	scanf("%d",&array[i]);
	}
    printf("Cac phan tu trong mang:");
    printArray(array,n);
    return 0;
}
