/**
 * helpers.c
 *
 * Computer Science 50
 * Problem Set 3
 *
 * Helper functions for Problem Set 3.
 */
       
#include <cs50.h>

#include "helpers.h"

/**
 * Returns true if value is in array of n values, else false.
 */
bool search(int value, int values[], int n)
{
    int start = 0;
    int end = n - 1;
    int midpoint;
    
    for (int i = 0; i < n; i++)
    {
        midpoint = (start + end) / 2;
        
        if (value == values[midpoint])
        {
            return true;
        }
        else if (value < values[midpoint])
        {
            end = midpoint - 1;
        }
        else if (value > values[midpoint])
        {
            start = midpoint + 1;
        }
    }
    return false;
}

/**
 * Sorts array of n values.
 */
void sort(int values[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i; j < n - 1; j++)
        {
            if (values[j + 1] < values[min])
            {
                int tmp = values[j + 1];
                values[j + 1] = values[min];
                values[min] = tmp;
            }
        }
    }
    return;
}