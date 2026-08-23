#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter the value of a: \n");
    scanf("%d", &a);
    printf("Enter the value of b: \n");
    scanf("%d", &b);
    printf("Enter the value of c: \n");
    scanf("%d", &c);
    if(a>b && a>c && a!=b && a!=c && c!=b){
        if(b>c && b!=c){
            printf("%d is the second largest number", b);
        }
        else 
        {
        printf("%d is the second largerst number \n",c );  
        }      
    }
    else if(b>c && b>a && b!=c && b!=a){
        if(a>c && a!=c && a!=b && b!=c){
            printf(" %d is the second largest number \n", a);                      
        }
        else
        {
            printf("%d is the second largest number\n", c);            
        }
    }
    else if(c>b && c>a && c!=b && c!=a){
        if(b>a && b!=a && b!=c && a!=c){
            printf("%d is the second largest number\n", b);            
        }
        else{
            printf("%d is the second largest number \n", a);
            
        }
    }
    else if(a==b && b==c)
    {
        printf("All the values are equal therefore no 2nd largest value \n");        
    }
    else if(a==b && a!=c && b!=c){
        if(a>c){
            printf("both a and b are the largest values and c is the second largest value\n");                   
        }
        else
        {
            printf("c is the largest and both a and b are the second largest value\n");            
        }
    }
    else if(a==c && b!=c && b!=a){
        if(a>b){
            printf("both a and c are the largest values and b is the second largest value\n", b);                   
        }
        else
        {
            printf("b is the largest and both a and c are the second largest value\n");            
        }
    }
    else if(c==b && a!=b && a!=c){
        if(c>a){
            printf("both c and b are the largest values and a is the second largest value\n", a );                   
        }
        else
        {
            printf("a is the largest and both c and b are the second largest value\n");            
        }
    }
    
    return 0;
}