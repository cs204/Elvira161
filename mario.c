#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;


    do
    {
        height = get_int("Высота: ");
    }
    while (height < 1 || height > 8);


    for (int row = 0; row < height; row++)
    {

        for (int space = 0; space < height - 1 - row; space++)
        {
            printf(" ");
        }


        for (int hash = 0; hash < row + 1; hash++)
        {
            printf("#");
        }


        printf("\n");
    }
}
