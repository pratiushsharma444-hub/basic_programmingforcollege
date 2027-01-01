#include <stdio.h>

int main() {
    int a,b,c,choice;
    printf("ENTER TWO INTEGERS :");
    scanf("%d %d",&a,&b);

    printf("1.ADD \n 2.SUBTRACT \n 3.MULTIPLY \n 4.DIVIDE \n");
    printf("ENTER YOUR CHOICE (1-4):");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
        printf("Result : %d",a+b);
        break;
        case 2:
        printf("Result : %d", a-b);
        break;
        case 3:
        printf ("Result : %d",a*b);
        break;
        case 4:
        if (b!=0){
            printf("Result : %d \n",a/b);
        } else {
            printf("division by zero not allowed \n");
            break;
        }
        default : 
        printf("Invalid Choice");
    }
}
