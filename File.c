#include <stdio.h>
#include <stdlib.h> // Here we used the <stdlib> to acsses the functions required for file handeling

/*SYNTAX OF SOME IMP FUNCTIONS*/

// file pointer = fopen("File_name", "mode");
// file pointer = fclose(file pointer);
// fprintf(file pointer, "format specifier", variables);
// fscanf(file pointer, "format specifier", &variables);
// fgets(string name, sizeof(str), file pointer);
// fputs(string name, file pointer);

int main()
{
    int roll, roll_out, size;
    char name_out[1000] = "";
    char name[1000] = ""; // defined a srting of size 1000 characters so, the size will not remain short!

    printf("What Is Your Name? :");
    fgets(name, sizeof(name), stdin); // Using The fgets() Function To Get Name

    printf("What Is Your Roll no? :");
    scanf("%d", &roll); // Simple Scanf()

    FILE *R; // defines a FILE pointer

    R = fopen("Potato.txt", "w"); // creates a file named Potato.txt

    fputs(name, R);         // using the fscanf() function to read the file
    fprintf(R, "%d", roll); // using fprintf() function to print roll no in the file

    fclose(R); // closing the file "Potato.txt"

    R = fopen("Potato.txt", "r"); // oprning the file again in th reading mode

    fgets(name_out, sizeof(name_out), R); // used the fgets() function to get the name back from the file
    fscanf(R, "%d", &roll_out);           // using the fscanf() function to take roll no from the file

    printf("Your Name Is :%s\n And Roll no Is :%d", name_out, roll_out);

    return 0;
}
