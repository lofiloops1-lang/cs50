#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

// Takes argc number of arguments and argv[] array of strings
int main(int argc, string argv[])
{
    // Needs ./substitution followed by cipher
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    // The string called 'key' is assigned to the first element of the array of strings: the cipher
    string key = argv[1];

    // Needs 26 characters
    if (strlen(key) != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }

    // Ensures every character is unrepeated
    bool seen[26] = {false};

    // Needs to be  letters
    for (int i = 0; i<26; i++)
    {
        if (!isalpha(key[i]))
        {
            printf("Key must only contain letters.\n");
            return 1;
        }

        // Converts the ith character to uppercase and subtracts ASCII value of 'A' to give a number 0-25

        int index = toupper(key[i]) - 'A';

        // If not seen, this code doesn't run

        if (seen[index])
        {
            printf("Cipher may not contain repeated letters.\n");
            return 1;
        }

        // Now marks the previously unseen integer as seen
        seen[index] = true;

    }

    // Getting plaintext

    string plaintext = get_string("plaintext: ");

    // Simply prints "ciphertext:"

    printf("ciphertext: ");

    // Makes a loop for the length of the plaintext

    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        // Assigns the character c to be the ith element of the array of characters called 'plaintext'
        char c = plaintext[i];

        if (isupper(c))
        {
            //Converts the character to an integer 0-25 and prints the corresponding letters
            int index = c - 'A';
            printf("%c", toupper(key[index]));
        }
        else if (islower(c))
        {
            int index = c - 'a';
            printf("%c", tolower(key[index]));
        }
        else
        {
            printf("%c", c);
        }
    }

    printf("\n");
    return 0;
}
