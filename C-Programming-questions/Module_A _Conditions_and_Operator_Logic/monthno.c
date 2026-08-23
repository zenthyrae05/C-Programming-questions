#include <stdio.h>

int main()
{
    int year;
    printf("Enter the year:");
    scanf("%d", &year);
    int leap_year = 0;
    if (year % 4 == 0 && year % 100 != 0)
    {
        leap_year = 1;
    }
    else if (year % 400 == 0)
    {
        leap_year = 1;
    }
    else
    {
        leap_year = 0;
    }
    int month;
    printf("Enter the month number:");
    scanf("%d", &month);
    int sum = 0;
    for(int i=0; i<month+1; i++)
    {
        for (int i = 1; i < month + 1; i++)
        {
            switch (i)
            {
            case 1:
                sum = 31;
                break;
            case 2:
                if(leap_year==1){
                    sum+=29;
                }
                else if(leap_year==0)
                {
                    sum+=28;
                }
                break;
            case 3:
                sum += 31;
                break;
            case 4:
                sum += 30;
                break;
            case 5:
                sum += 31;
                break;
            case 6:
                sum += 30;
                break;
            case 7:
                sum += 31;
                break;
            case 8:
                sum += 31;
                break;
            case 9:
                sum += 30;
                break;
            case 10:
                sum += 31;
                break;
            case 11:
                sum += 30;
                break;
            case 12:
                sum += 31;
                break;

            default:
            printf("Invalid month detail \n");
            
                break;
            }
        }
       
        
    }
     printf("The sum of the months is: %d", sum);
    

    return 0;
}
