#include <stdio.h>
#include <stdlib.h>

int main()
{
int username=1001;
int password=9000;
int u,p;
while(1){

    printf("enter your username:");
    scanf("%d",&u);
    printf("enter your password:");
    scanf("%d",&p);
    if(username==u && password==p){
        printf("Congo you logged in..");
        break;
    }else{
    printf("please try again wrong username or password:");
    }

}
    return 0;
}
