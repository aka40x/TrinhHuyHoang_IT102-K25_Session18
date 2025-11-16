#include <stdio.h>
int findValue(int array[], int n, int value) {
    for (int i = 0; i < n; i++) {
        if (array[i] == value) {
            return i;
        }
    }
    return -1; 
}

int main() {
   	int array[100];
    int n;
    int x;
    printf("nhap phan tu mang");
    scanf("%d",&n);
    int i;
    for(i=0;i<n;i++){
    	printf("array[%d]:",i);
    	scanf("%d",&array[i]);
	}
    printf("Nhap gia tri muon tim: ");
    scanf("%d", &x);
    int found = findValue(array, n, x);
    if (found != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri: %d\n", x,found);
    } else {
        printf("Khong tim thay gia tri %d trong mang.\n", x);
    }

    return 0;
}
