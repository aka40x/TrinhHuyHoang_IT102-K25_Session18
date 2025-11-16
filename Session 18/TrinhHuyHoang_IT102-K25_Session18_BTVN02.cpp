#include <stdio.h>
void swap(int *Ptr, int *Aptr) {
    int temp = *Ptr;
    *Ptr = *Aptr;
    *Aptr = temp;
}

int main() {
    int number1 = 5;
    int number2 = 10;

    printf("before swap:a=%d,b=%d\n",number1,number2);
    swap(&number1,&number2);
    printf("after sawp:a=%d,b=%d\n",number1,number2);
}

