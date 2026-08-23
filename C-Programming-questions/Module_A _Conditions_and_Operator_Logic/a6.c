#include <stdio.h>

int main(){
    char x;
    printf("Enter char: \n");
    scanf("%c", &x);
    if(x>='A' && x<='Z'){
        printf("UpperCase Character \n");     
    }
    else if (x>='a' && x<='z')
    {
        printf("LowerCase Character \n");
    }
    else if (x>='0' && x<='9')
    {
        printf("Digit \n");
    }
    else if(x==' ' || x=='\t' || x=='\n')
    {
        printf("WhiteSpace \n");        
    }
    else
    {
        printf("SpecialCharacter \n");        
    }
    
    
    return 0;
}