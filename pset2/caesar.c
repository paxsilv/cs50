#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
    
    int c;
    int k = atoi(argv[1]);
    string p = GetString();
    
    for (int i = 0, n = strlen(p); i < n; i++)
    {   
        if (isalpha(p[i]))
        {
            if (isupper(p[i]))
            {
                c = ((p[i] - 'A') + k) % 26;
                c += 'A';
            }
            else if (islower(p[i]))
            {
                c = ((p[i] - 'a') + k) % 26;
                c += 'a';
            }
            printf("%c", (char) c);
        }
        else if (!isalpha(p[i]))
        {
            if (isspace(p[i]))
            {
                printf(" ");
            }
            else if (ispunct(p[i]))
            {
                printf("%c", p[i]);
            }
        }
    }
    printf("\n");
}