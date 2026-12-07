#include <stdio.h>
/*This Program Conatains All The Part Of The Arrays!*/
/*Declaration of all the function used in this program*/

int sum_elems();
void even_odd();
void swaped();

int main()
{
    /*HERE IS THE BASIC IDEA OF THE ARRAY TO START THE ARRAY!*/

    int size, w, result;
    /*
        // First Is What Is The Syntax Of Array?
        // It's Look Like Some Following..

        printf("Here Is Some Intro Of Array..");

        int b[6] = {1, 2, 3, 4, 5, 6}; // The Another Way So We Can Declare And Initialize At The Same Time!

        // To Print The Every Element Of The Array One By One!
        for (int i = 0; i < 6; i++)
        {
            printf("%3d", b[i]);
        }
        // To Get The Input From The User!

        printf("\nWhat is the size of array a ?:");

        scanf("%d", &size); // Gettint The Size First Of The Array a..

        int a[size]; // Declaration of Array!

        printf("Enter The Elements Os Array One By One!:\n");

        for (int i = 0; i < size; i++)
        {
            scanf("%d", &a[i]);
        }

        for (int i = 0; i < size; i++)
        {
            printf("%3d", a[i]); // This Will Print The Elemebts One By One!
        }
    */

    printf("\nEnter 1 To Calculate The Sum of Elements Of The Array");
    printf("\nENter 2 To Print Only Even Elements Of The Array");
    printf("\nEnter 3 To swap the digits of 2 digit no. in an array:");

    scanf("%d", &w);

    switch (w)
    {
    case 1:
        result = sum_elems();
        printf("The Sum Of The Elements is %d", result);
        break;

    case 2:
        even_odd();
        break;

    case 3:
        swaped();
        break;

    default:
        printf("Please Select From the Given Nums!");
        break;
    }

    return 0;
}

int sum_elems() // this is the program to calculate the sum of all the elements of an array
{
    int size, sum = 0;

    printf("What is The size of the array?:");
    scanf("%d", &size);

    int a[size];

    printf("Enter the elements one by one inside the array:\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int j = 0; j < size; j++)
    {
        sum = sum + a[j];
    }
    return sum;
}

void even_odd() // this program is to saparate the even and the odd elements of the array and then to calclatr thr sum of them
{
    int size, sum_even = 0, sum_odd = 0;

    printf("\n\nWhat Is The Size Of The Array?:");
    scanf("%d", &size);

    int a[size];

    printf("\n\nEnter The Elements Of The Array ine By One:");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nThe Even Element Are Given Below\n");
    for (int i = 0; i < size; i++)
    {
        if ((a[i] % 2) == 0)
        {
            printf("%3d", a[i]);
            sum_even += a[i];
        }
    }

    printf("\nThe Odd Elemts Are Below:\n");
    for (int i = 0; i < size; i++)
    {
        if ((a[i] % 2) != 0)
        {
            printf("%3d", a[i]);
            sum_odd += a[i];
        }
    }

    printf("\n\nThe sum of even elements = %d", sum_even);
    printf("\n\nThe Sum of Odd Elements Of The Array = %d", sum_odd);
}

void swaped() // this program is for swaping the disits of a two digits element of an array
{
    int x, y, p, q, swaped;
    int a[1];

    printf("\nEnter The Element Of Two Digit:");
    scanf("%d", &a[0]);

    if ((a[0] > 9) && (a[0] < 100))
    {
        for (int i = 0; i < 1; i++)
        {
            x = a[0] / 10;
            y = a[0] % 10;
            p = y, q = x;
            swaped = (10 * p) + q;
        }

        int b[1] = {swaped};

        printf("The Value After Swaping The Digits Of An Array And Putting Them In Another Array Is %d", b[0]);
    }
    else
    {
        printf("\n\nEnter The Element Of Only 2 Dingits!");
    }
}
