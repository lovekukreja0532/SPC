
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,i;
    for(i=1;i<=5;i++){
        for(x=5;x>=i;x--){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
