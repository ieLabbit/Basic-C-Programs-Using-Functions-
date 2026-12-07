#include <stdio.h>
#include <math.h>
/*Thi program contains my all recursion programs*/

int sum(int x);          // declaring sum() function
int fact(int x);         // declareing the fact function
int fib(int x);          // declaring the fib fuction
int power(int s, int t); // declaring the power function

int main()
{
    int a, p, q, r, b, c;

    printf("Enter 1 to print nums from 1 to nth term");
    printf("\nEnter 2 for getting a factorial of a num");
    printf("\nEnter 3 to print fibboncie derie upto a given term");
    printf("\nEnter 4 To Power Value:");

    scanf(" %d", &a);
    switch (a)
    {
    case 1:
        printf("\n\nWhat Is The Value Of The Terms?:");
        scanf(" %d", &p);

        printf("The sum of n natural nums is %d", sum(p));
        break;

    case 2:
        printf("\n\nWhich Num Do You Want To get Factorial?:");
        scanf(" %d", &q);

        printf("\n\nThe factorial of the selected num is %d", fact(q));
        break;

    case 3:
        printf("\n\nWhat Term Do You Want To Get Fabboncie Sereies?:");
        scanf(" %d", &r);

        for (int i = 1; i <= r; i++)
        {
            printf("%5d", fib(i));
        }

        break;

    case 4:
        printf("\n\nWhat Is The Vaue Of Base And The Power?:");
        scanf("%d%d", &b, &c);

        printf("\n\nThe Overall Value is %d", power(b, c));
        break;

    default:
        printf("\n\nKindley Choose From The Given Options!");
        break;
    }

    return 0;
}

int sum(int x) // Function to calculate the sum of n elements
{
    if (x == 1) // base condition
    {
        return 1;
    }
    else
        return (x + sum(x - 1)); // recursive property
}

int fact(int x) // fuction to calculate the factorial of a given number
{
    if (x == 1) // base condotion
    {
        return 1;
    }
    else
        return (x * fact(x - 1)); // recursive property
}

int fib(int x) // function to print the fibonacci series upto nth term
{
    if (x == 0) // base condition
    {
        return 0;
    }
    else if (x == 1) // another base conditon
    {
        return 1;
    }
    else
        return (fib(x - 1) + fib(x - 2)); // recursive property
}

int power(int s, int t) // function to calculate the power of a given base
{
    if (s == 0) // base condition
    {
        return 1;
    }
    else
        return (s * power(pow(s, t - 1), 0)); // recursive property
}
