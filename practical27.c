#include <stdio.h>
#include <stdlib.h>

int main()
{
int f=0 , s=1 ,n=0 ,evensum=0;
while(n<4000000){
    n = f+s;
    if(n%2==0){
        evensum+=n;
    }
    f = s;
    s = n;
}
printf("%d",evensum);
    return 0;
}
