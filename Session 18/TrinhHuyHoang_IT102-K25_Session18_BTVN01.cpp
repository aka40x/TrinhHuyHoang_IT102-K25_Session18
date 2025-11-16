#include <stdio.h>

int main() {
    int number = 25;
    int *Ptr = &number;
    printf("Gia tri cua a (dung bien): %d\n",number);
    printf("Dia chi cua a (dung &a): %p\n",&number);
    printf("Gia tri cua a (thong qua con tro *p): %d\n",*Ptr);
    printf("Dia chi cua a (thong qua con tro p): %p\n",Ptr);
}

