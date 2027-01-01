#include <stdio.h>

int main() {
    int a,b;
    printf("ENTER TWO INTEGERS :");
    scanf("%d %d",&a,&b);

    printf("sum = %d\n",a+b);
    printf("difference = %d\n",a-b);
    printf("product = %d \n",a*b);

    if (b!=0){
        printf("Quotient = %d \n",a/b);
        printf("Remainder = %d \n",a%b);
    } else {
        printf("division by zero is not allowed \n");
    } 
}
