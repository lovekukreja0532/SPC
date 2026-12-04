#include <stdio.h>
#include <stdlib.h>

int main()
{
    //reverse a number
    int n ,digit , rev=0;
    printf("enter a number to reverse");
    scanf("%d", &n);

    while(n>0){

        digit = n%10; //will return last digit

        rev = rev*10+digit;

        n = n/10;
    }
    printf("%d",rev);
    return 0;
}
