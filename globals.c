#include<stdio.h>
int main(void)
{
    int marks;
    printf("ENTER STUDEND MARKS: ");
    scanf("%d",&marks);

    if(marks >= 50)
        printf("you have passed!");
    else
        printf("you have failed!");
    return 0;

}
