#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./vigenere <key>\n");
        return 1;
    }
    // Array for indexes of the keyword
    int k[strlen(argv[1])];
    
    if (argc == 2)
    {
        // Loop through the key and get index for each character
        for (int i = 0, n = strlen(argv[1]); i < n; i++)
        {
            if (!isalpha(argv[1][i]))
            {
                printf("Usage: ./vegenere key\n");
                return 1;
            }
            else if (isupper(argv[1][i]))
            {
                k[i] = argv[1][i] - 'A';
            }
            else if(islower(argv[1][i]))
            {
                k[i] = argv[1][i] - 'a';
            }
        }    
    }
    
    string p = GetString();
    int j = 0;
    char c;
    // Loop through plain text
    for (int i = 0, n = strlen(p); i < n; i++)
    {
        if (isalpha(p[i]))
        {
            if (isupper(p[i]))
            {
                p[i] -= 'A';
                c = ((p[i] + k[j]) % 26) + 'A';
            }
            else if (islower(p[i]))
            {
                p[i] -= 'a';
                c = ((p[i] + k[j]) % 26) + 'a';
            }
            
            if (j >= 0 && j < strlen(argv[1]) - 1)
            {
                j++;
            }
            else
            {
                j = 0;
            }
            printf("%c", c);
        }
        else if (isspace(p[i]))
        {
            printf(" ");
        }
        else if (ispunct(p[i]) || isdigit(p[i]))
        {
            printf("%c", p[i]);
        }
    }
    printf("\n");
}