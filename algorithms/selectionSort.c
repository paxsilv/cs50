#include <stdio.h>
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
    
    for (int i = 0; i < length - 1; i++)
    {
        int min = i;
        for (int j = i; j < length - 1; j++)
        {
            if (array[j + 1] < array[min])
            {
                int temp = array[j + 1];
                array[j + 1] = array[min];
                array[min] = temp;
            }
        }
    }
    
    for (int f = 0; f < length; f++)
    {
        printf("%i ", array[f]);
    }
    printf("\n");
}