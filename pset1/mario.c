#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int height;
    int hashes;
    int spaces;
    
    do
    {
        printf("height: ");
        height = GetInt();
    } while (height < 0 || height > 23);
    
    spaces = height - 1;
    hashes = 2;
    
    for (int c = 0; c < height; c++)
    {
        
        for (int i = 0; i < spaces; i++)
        {
            printf(" ");
        }
           
        for (int j = 0; j < hashes; j++)
        {
            printf("#");
        }
            
        spaces--;
        hashes++;
        printf("\n");
    }
}