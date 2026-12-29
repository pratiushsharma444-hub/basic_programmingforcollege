#include <stdio.h>
int main() {
    int num ,reversed=0 ,remainder,original;
    printf("ENTER A NUMBER: ");
    scanf("%d",&num);
    original = num;

    if (num < 0) {
        printf("%d is not a palindrome number.\n", original);
        return 0;
    }
    while (num!=0){
        remainder = num %10;
        reversed = reversed * 10+ remainder ;
        num = num /10 ;
    }
    if (original == reversed){
        printf("PALINDROME NUMBER !!");
    }
    else{
        printf("NOT A PALINDROME NUMBER!!");
    }
    return 0;
}
