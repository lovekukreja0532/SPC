#include <stdio.h>
#include <stdlib.h>

int main()
{
    int data[2][3];
    int i,j;
    for(i=0;i<2;i++){


        for(j=0;j<3;j++){

            scanf("%d",&data[i][j]);        }
    }
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("%d ",data[i][j]);
        }
        printf("\n");
    }
    return 0;
}

