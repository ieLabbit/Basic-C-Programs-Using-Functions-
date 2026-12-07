#include <stdio.h>  // Standard header file for basic functions
#include <string.h> // Using string.h for the functions made for strings

// We use strings to store the words and the sentences
// In c language we don't have any specific data type to declare an string
// So we use the arrays to make a string
// In this program we discussed the functions used in string
// I have encrypted this with a password using strings

int main()
{
    char pass[] = "Password";
    char entered[9] = "";

    printf("Enter Password :");
    gets(entered);

    if (strcmp(pass, entered) == 0)
    {
        char name[] = "";                                        // we can't write char name[]; it's invalid so we have to write as written
        char c[] = "Welcome Labbit, Let's Play With Strings!\n"; // This is the type of string, we type the string inside double quote

        printf("%s", c); // Here %s is the format specifier for the string

        // We can print the elements of the string one by one by using loops

        /* We can use this methode to print the string c

        for (int i = 0; i < 42; i++) // Calling 42 times because of this is the length of string c
        {
            printf("%c", c[i]);
        }
        */

        /*
        If We have an int type string then,
        if we print it's elements one by one using loop then it prints in a single row,
        but if we have a char type string anf then we print it's elements one by one using loops,
        then it will printed in different rows, but in one column
        like-
        A
        B
        C
        D
        */

        // we have included the string.h header file so now we can use the following fuctions

        int len = strlen(c); // we use the strlen() function to get the length of the string
        printf("%d", len);

        int size = sizeof(c); // we use the sizzeof() function to check the actual size of a string in bytes
        printf("\n%d", size);

        // int size_2 = sizeof(c) / sizeof(c[0]); // this will give us the same output as above 42
        // printf("\n%d", size_2);

        /*here is a small program to take name from user and print that*/

        printf("\nWhat Is Your Name? :");
        // scanf("%s", name); // here scanf() does not allowed to take the wide space so the 1 word is visible

        gets(name); // so we use the gets() fuction, it allows program to take the whole input

        // printf("Your Name Is : %s", name);

        printf("Your Name Is:");
        puts(name); // the puts function is used to print a string efficiently

        /* The use of strcat() fuction*/

        char r[] = "Dinesh ";
        char p[] = "Gautam";

        strcat(r, p);    // this fuction added the string p in string r, now the string r is Dinesh Gautam
        printf("%s", r); // remember string p is not changed, it's still Gautam

        /*Use of strcmp() function*/
        // strcmp() function is used to compare two strings

        char m[] = "Lion King";
        char n[] = "The Lion King";

        if (strcmp(m, n) == 0) // comparing the string m and string n, every character and the case should be same
            printf("\nboth strings are equal!");
        else
            printf("\nstrings are not equal!");

        /*
        I have also used the strcmp() function to encrypt this program
        because strcmp() returns 0 value when both strings are equal and negetive OR positive if unequal
        */

        /*Use of strcpy() function*/
        // strcpy() function Is used to copy one string into another

        char x[] = "Rajeev";
        char y[] = "";
        char z[] = "Dev";

        strcpy(y, x);      // copied string x into string y
        printf("\n%s", y); // copied string z into string y

        strcpy(y, z);
        printf("\n%s", y);
    }

    else
    {
        printf("\nIncorrect Password!");
    }

    return 0;
}
