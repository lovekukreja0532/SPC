#include <stdio.h>
int main(){

struct student{
    int roll_No;
    char name[100];

};

struct DOB{
    int day, month, year;
    struct student add;
}s2 = {.day = 2, .month = 12, .year = 2008, .add.roll_No = 12, .add.name = "idk"};

printf("Name: %s, Roll No: %d, DOB: %02d/%02d/%d\n",
           s2.add.name, s2.add.roll_No, s2.day, s2.month, s2.year);



    return 0;
}
