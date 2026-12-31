#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

int task1();
int task2();
int dz();

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    task1();
    task2();
    dz();
    return 0;
}

int task1()
{
    char Name[40];
    char Snew[80];
    char SnewUpper[80];
    int len;
    printf("\nЗадание 1\n");
    printf("Введите имя: ");
    scanf("%39s", Name);
    strcpy(Snew, "Привет, ");
    strcat(Snew, Name);
    strcat(Snew, "!");
    puts(Snew);

    strcpy(SnewUpper, "Привет, ");
    len = (int)strlen(Name);
    for (int i = 0; i < len; i++)
    {
        Name[i] = toupper(Name[i]);
    }
    strcat(SnewUpper, Name);
    strcat(SnewUpper, "!");
    puts(SnewUpper);

    len = (int)strlen(SnewUpper);
    while (len < 40)
    {
        SnewUpper[len] = '!';
        len++;
    }
    SnewUpper[len] = '\0';
    puts(SnewUpper);
    return 0;
}

int task2()
{
    char Name[40];
    char ShortName[40];
    char Snew[80];
    int i = 0, out = 0, chars = 0;
    printf("\nЗадание 2\n");
    printf("Введите имя: ");
    scanf("%39s", Name);
    while (Name[i] != '\0' && chars < 3)
    {
        ShortName[out++] = Name[i++];
        while (Name[i] != '\0' && ((Name[i] & 0xC0) == 0x80))
        {
            ShortName[out++] = Name[i++];
        }
        chars++;
    }
    ShortName[out] = '\0';
    if (Name[i] != '\0')
        strcat(ShortName, "...");
    strcpy(Snew, "Привет, ");
    strcat(Snew, ShortName);
    puts(Snew);
    return 0;
}

int dz()
{
    char line[256];
    char* first;
    char* last;
    int words = 0, in_word = 0, len;
    printf("\nДомашнее задание\n");
    getchar();
    printf("Введите строку с запятыми: ");
    fgets(line, sizeof(line), stdin);
    len = (int)strlen(line);
    if (len > 0 && line[len - 1] == '\n')
        line[len - 1] = '\0';
    first = strchr(line, ',');
    last = strrchr(line, ',');
    if (first == NULL || first == last)
    {
        printf("В строке меньше двух запятых.\n");
        return 0;
    }
    for (char* p = first + 1; p < last; p++)
    {
        if (*p != ' ' && *p != '\t' && *p != ',')
        {
            if (!in_word)
            {
                words++;
                in_word = 1;
            }
        }
        else
        {
            in_word = 0;
        }
    }
    printf("Слов между первой и последней запятой: %d\n", words);
    return 0;
}
