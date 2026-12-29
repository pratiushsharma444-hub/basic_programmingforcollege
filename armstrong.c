#include <stdio.h>

int main() {
    int i , sum =0,x;
    printf("ENTER A NUMBER: ");
    scanf("%d",&i);
    x=i;
    
    while (i>0){
        sum = sum + (i%10)*(i%10)*(i%10);
        i = i/10;     
    }
    if (sum == x){
        printf("armstrong number ");
    }
    else{
        printf("not armstrong");
    }
    return 0;
}
