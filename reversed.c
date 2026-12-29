#include <stdio.h>

int main() {
    int num, reversed=0, remainder;
    printf("ENTER A NUMBER TO BE REVERSED: ");
    scanf("%d",&num);

    while (num!=0) {
        remainder= num %10;
        reversed = reversed * 10 + remainder;
        num=num/10;
    }
    printf("THE REVERSED NUMBER IS : %d",reversed);
    return 0;
}
