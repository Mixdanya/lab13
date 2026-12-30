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
    size_t i, len;
    printf("\nЗадание 1\n");
    printf("Введите имя: ");
    if (scanf("%39s", Name) != 1) return 0;
    strcpy(Snew, "Привет, ");
    strcat(Snew, Name);
    strcat(Snew, "!");
    puts(Snew);

    strcpy(SnewUpper, "Привет, ");
    len = strlen(Name);
    for (i = 0; i < len; i++)
    {
        Name[i] = (char)toupper((unsigned char)Name[i]);
    }
    strcat(SnewUpper, Name);
    strcat(SnewUpper, "!");
    puts(SnewUpper);

    len = strlen(SnewUpper);
    while (len < 40 && len < sizeof(SnewUpper) - 1)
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
    size_t i = 0, out_i = 0;
    int chars = 0;
    printf("\nЗадание 2\n");
    printf("Введите имя: ");
    if (scanf("%39s", Name) != 1) return 0;
    while (Name[i] != '\0' && chars < 3 && out_i < sizeof(ShortName) - 4)
    {
        ShortName[out_i++] = Name[i++];
        while (Name[i] != '\0' && (((unsigned char)Name[i] & 0xC0) == 0x80) && out_i < sizeof(ShortName) - 4)
        {
            ShortName[out_i++] = Name[i++];
        }
        chars++;
    }
    ShortName[out_i] = '\0';
    if (Name[i] != '\0')
    {
        strcat(ShortName, "...");
    }
    strcpy(Snew, "Привет, ");
    strcat(Snew, ShortName);
    puts(Snew);
    return 0;
}

int dz()
{
    char line[256];
    char* first_comma;
    char* last_comma;
    char* p;
    int c, words = 0, in_word = 0;
    printf("\nДомашнее задание (вариант 20)\n");
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
    printf("Введите строку текста с запятыми: ");
    if (fgets(line, (int)sizeof(line), stdin) == NULL) return 0;
    line[strcspn(line, "\r\n")] = '\0';
    first_comma = strchr(line, ',');
    last_comma = strrchr(line, ',');
    if (first_comma == NULL || first_comma == last_comma)
    {
        printf("В строке меньше двух запятых.\n");
        return 0;
    }
    for (p = first_comma + 1; p < last_comma; p++)
    {
        if (!isspace((unsigned char)*p) && *p != ',')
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
    printf("Количество слов между первой и последней запятой: %d\n", words);
    return 0;
}
