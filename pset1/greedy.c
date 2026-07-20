#include <stdio.h>
#include <cs50.h>
#include <math.h>

int main(void)
{
    float changef;
    int changei;
    int coins = 0;
    int i;
    
    do 
    {
        printf("O hai! How much change is owed?\n");
        changef = GetFloat();
    } while (changef < 0);
    
    changei = roundf(changef * 100);
    
    while (changei > 0) 
    {
        if (changei >= 25) 
        {
            i = changei;
            coins = i / 25;
            changei %= 25;
        } else if (changei >= 10)
        {
            i = changei;
            coins += i / 10;
            changei %= 10;
        } else if (changei >= 5)
        {
            i = changei;
            coins += i / 5;
            changei %= 5;
        } else if (changei >= 1)
        {
            i = changei;
            coins += i / 1;
            changei %= 1;
        }
    }
    printf("%i\n", coins);
}