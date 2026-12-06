#include <ctype.h>
#include <stdio.h>
#include <string.h>

int is_palindrome(char str[])
{
    char normalized[102];
    size_t length = 0;
    for (size_t index = 0; str[index] != '\0'; index++)
    {
        unsigned char character = (unsigned char)str[index];
        if (isalnum(character))
            normalized[length++] = (char)tolower(character);
    }
    for (size_t index = 0; index < length / 2; index++)
    {
        if (normalized[index] != normalized[length - 1 - index])
            return 0;
    }
    return 1;
}

int main(void)
{
    char line[102];
    if (fgets(line, sizeof(line), stdin) == NULL)
        return 0;
    line[strcspn(line, "\r\n")] = '\0';
    printf("%s", is_palindrome(line) ? "OK" : "NG");
    return 0;
}
