#include <stdio.h>
#include <string.h>
#include <cs50.h>

int main()
{
    int array[10];
    int length = 10;
    
    for (int l = 0; l < length; l++)
    {
        printf("Value: ");
        array[l] = GetInt();
    }
    
    printf("Key: ");
    int key = GetInt();
    int foundVal = 0;
    
    for (int i = 0; i < length; i++)
    {
        if (array[i] == key)
        {
            printf("Found value at position %i\n", i + 1);
            foundVal = 1;
        }
    }
    
    if (foundVal == 0)
    {
        printf("Value not present in the array\n");
    }
}