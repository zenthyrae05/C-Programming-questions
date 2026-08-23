#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    printf("Enter the value of c: ");
    scanf("%d", &c);

    // a is the largest
    if (a > b && a > c && b != c) {

        if (b > c) {
            printf("%d is the second largest number\n", b);
        }
        else {
            printf("%d is the second largest number\n", c);
        }
    }

    // b is the largest
    else if (b > a && b > c && a != c) {

        if (a > c) {
            printf("%d is the second largest number\n", a);
        }
        else {
            printf("%d is the second largest number\n", c);
        }
    }

    // c is the largest
    else if (c > a && c > b && a != b) {

        if (a > b) {
            printf("%d is the second largest number\n", a);
        }
        else {
            printf("%d is the second largest number\n", b);
        }
    }

    // all three are equal
    else if (a == b && b == c) {
        printf("All the values are equal. No second-largest distinct value.\n");
    }

    // a and b are equal
    else if (a == b) {

        if (a > c) {
            printf("a and b are largest; %d is the second-largest distinct value.\n", c);
        }
        else {
            printf("c is largest; a and b are the second-largest value.\n");
        }
    }

    // a and c are equal
    else if (a == c) {

        if (a > b) {
            printf("a and c are largest; %d is the second-largest distinct value.\n", b);
        }
        else {
            printf("b is largest; a and c are the second-largest value.\n");
        }
    }

    // b and c are equal
    else if (b == c) {

        if (b > a) {
            printf("b and c are largest; %d is the second-largest distinct value.\n", a);
        }
        else {
            printf("a is largest; b and c are the second-largest value.\n");
        }
    }

    return 0;
}