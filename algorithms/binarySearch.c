#include <stdio.h>
#include <cs50.h>

int main()
{
    int array[10];
    int length = 10;
    int start = 0;
    int end = length - 1;
    int midpoint, target;
    
    for (int l = 0; l < length; l++)
    {
        printf("Element at index %i: ", l);
        array[l] = GetInt();
    }
    
    printf("Target: ");
    target = GetInt();
    
    for (int i = 0; i < length; i++)
    {
        midpoint = (start + end) / 2;
        
        if (target == array[midpoint])
        {
            printf("Target found at position %i\n", midpoint);
            break;
        }
        else if (target < array[midpoint])
        {
            end = midpoint - 1;
        }
        else if (target > array[midpoint])
        {
            start = midpoint + 1;
        }
        
        if (start > end)
        {
            printf("Target not found\n");
            break;
        }
    }
}