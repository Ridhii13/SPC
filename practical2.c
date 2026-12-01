#include<stdio.h>
void main()
{
    long int n;
    long int reverse=0;
    printf("Enter the number=");
    scanf("%lld",&n);

    long int original = n;


    //logic
    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if(reverse==original){
        printf("pallidrome");
    }
    else{
        printf("Not a pallidrome");
    }
}
