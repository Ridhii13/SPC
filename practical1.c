#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<time.h>
void main()
{
    char ch='p';
    char s[50] = "Hello";
    char s1[50];
    printf("%d\n",strlen(s));
    strcpy(s1,s);
    printf("%s\n",s1);

    if(strcmp(s,s1)==0){
        printf("Equal\n");
    }
    else{
        printf("not equal\n");
    }
    if(isalpha(ch)){
        printf("Alphabet\n");
    }
    else{ 
        printf("Not a Alphabet\n");
    }
    if(isdigit(ch)){
        printf("It is a digit\n");
    }
    else{
        printf("Not a digit\n");
    }
    if(islower('P')){
        printf("it is lower\n");
    }
    else{
        printf("it is not lower\n");
    }
    if(isupper('P')){
        printf("it is upper\n");
    }
    else{
        printf("not upper\n");
    }
    time_t t;
    t = time(NULL);
    printf("The today time is %s\n",ctime(&t));

}
