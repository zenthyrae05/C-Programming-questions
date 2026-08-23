#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter a: \n");
    scanf("%d", &a);
    printf("Enter b: \n");
    scanf("%d", &b);
    printf("Enter c: \n");
    scanf("%d", &c);
    if (a + b > c && b + c > a && c + a > b && a>0 && b>0 && c>0)
    {
        if (a == b && b == c)
        {
            printf("Equilateral Triangle \n");
        }
        else if (a == b || b == c || c == a)
        {
            printf("Isosceles Triangle \n");
        }
        else if (a != b && b != c && c != a)
        {
            printf("Scalane Triangle  \n");
        }
    }
    else
    {
        printf("Not possible  \n");
        
    }

    return 0;
}