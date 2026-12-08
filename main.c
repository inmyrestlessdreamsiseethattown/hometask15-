#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <locale.h>

#define MAX_LEN 256

int countLettersBeforeLongestWord(char *str);

int main()
{
    setlocale(LC_ALL, "Rus");

    char str[MAX_LEN];

    printf("Введите строку:\n");
    fgets(str, MAX_LEN, stdin);

    int result = countLettersBeforeLongestWord(str);

    printf("Количество букв до самого длинного слова: %d\n\n", result);

    system("pause");
    return 0;
}

int countLettersBeforeLongestWord(char *str)
{
    int maxLen = 0;
    int maxStart = 0;
    int currentLen = 0;
    int currentStart = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)str[i]))
        {
            if (currentLen == 0)
            {
                currentStart = i;
            }
            currentLen++;

            if (currentLen > maxLen)
            {
                maxLen = currentLen;
                maxStart = currentStart;
            }
        }
        else
        {
            currentLen = 0;
        }
    }

    int count = 0;
    for (int i = 0; i < maxStart; i++)
    {
        if (isalpha((unsigned char)str[i]))
        {
            count++;
        }
    }

    return count;
}
