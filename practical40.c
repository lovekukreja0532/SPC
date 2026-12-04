#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,i;
    for(i=1;i<=5;i++){
        for(x=1;x<=i;x++){
            printf("%d",x);
        }
        printf("\n");
    }
    return 0;
}
