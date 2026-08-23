#include <stdio.h>

int main(){
    int unit;
    printf("Enter the unit: \n");
    scanf("%d", &unit);
    int sum=0;
    if (unit<=100){
        sum+=unit*2;
        printf("Bill = Rupee %d \n",sum);
                
    }
    else if(unit<=200){
        sum+=100*2;
        unit=unit-100;
        if(unit<=100){
            sum+=(unit)*3;
            printf("Bill = Rupee %d \n",sum);
        }
    }
    else if(unit<=400){
        sum+=100*2;
        unit=unit-100;
        if(unit<=300){
            sum+=100*3;
            unit=unit-100;
            if(unit<=200){
                sum+=unit*5;
                printf("Bill = Rupee %d \n",sum);                
            }
        }
    }
    else if(unit>=400){
        sum+=100*2;
        unit=unit-100;
        sum+=100*3;
        unit=unit-100;
        sum+=200*5;
        unit=unit-200;
        sum+=(unit)*7;
        printf("Bill = Rupee %d \n",sum);        
    }
    else if(unit<0){
        printf("Invalid Details \n");        
    }
    else if(unit==0){
        printf("0 \n");
        
    }
    return 0;
}