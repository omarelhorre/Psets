#include <cs50.h>
#include <stdio.h>

void printRow(int n)
{

    for (int j = 0; j < n; j++)
    {
        printf("#");
    }
}

int main(void)
{
    int n = get_int("please enter the number of rows :");



        for (int i = 1; i <= n; i++)
        {

               for (int j = n - 1; j > 0; j--)
{
        printf(".");}
            printRow(i);
            printf("\n");
        }

}
