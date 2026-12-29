#include <stdio.h>

int main() {
    int num,factorial=1,i;
    printf("ENTER A NUMBER: ");
    scanf("%d",&num);

    if (num<0){
        printf("ERORR!! THIS IS A NEGATIVE NUMBER");
    } else {
        for (i=1; i<=num;i++){
            factorial = factorial*i;
        }
    }
    printf("factorial is %d ",factorial);
    return 0;
}
