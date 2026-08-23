#include <stdio.h>

int main(){
    int angle1, angle2, angle3;
    printf("Enter angle 1: \n");
    scanf("%d", &angle1);
    printf("Enter angle 2: \n");
    scanf("%d", &angle2);
    printf("Enter angle 3: \n");
    scanf("%d", &angle3);
    if(angle1+angle2+angle3==180){
        if(angle1==90 || angle2==90 || angle3==90){
            printf("Right angled triangle \n");            
        }
        else if(angle1<90 || angle2<90 || angle3<90){
            printf("Acute angled triangle \n");            
        }
        else if(angle1==60 && angle2==60){
            printf("Equilateral triangle \n");
        }
        else
        {
            printf("Scalane triangle \n");
            
        }
            
    }
    else
    {
        printf("Triangle not possible  \n");
        
    }

    
    return 0;
}