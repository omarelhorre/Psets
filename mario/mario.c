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
    int n;
    do
    {
        n = get_int("Height :");
    }
    while (n < 1 || n > 9);

    for (int i = 1; i <= n; i++)
    {
        for (int k = 0; k < n - i; k++)
        {
            printf(" ");
        }
        printRow(i);
        printf("\n");
    }
}
