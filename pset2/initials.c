#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string name = GetString();
    int i;
    int nameLength = strlen(name);
    
    for (i = 0; i < nameLength; i++)
    {
        if (i == 0)
        {
            printf("%c", toupper((char) name[i]));
        } else if (name[i] == ' ')
        {
            printf("%c", toupper((char) name[i + 1]));
        }
    }
    printf("\n");
}