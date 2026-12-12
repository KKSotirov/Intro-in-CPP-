#include <iostream>

int strlen(const char *str)
{
    int len = 0;
    while (*str != '\0')
    {
        len++;
        str++;
    }
    return len;
}

void strcpy(const char *src, char *&dest)
{
    if (!src)
        return;
    int len = strlen(src);
    dest = new char[len + 1];
    for (int i = 0; i < len; i++)
        dest[i] = src[i];

    dest[len] = '\0';
}

void revWord(char *str, int start, int end)
{
    if (!str)
        return;

    while (start < end)
    {
        char tmp = str[start];
        str[start] = str[end];
        str[end] = tmp;
        start++;
        end--;
    }
}

void revWords(char *str)
{
    int lenghtStr = strlen(str);
    int start = 0;
    int end = 0;

    for (int i = 0; i <= lenghtStr; i++)
    {
        int countConsec = 0;

        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\0')
        {
            while (str[i + countConsec] == ' ' || str[i + countConsec] == '\t')
            {
                countConsec++;
                i++;
            }

            end = i;
            revWord(str, start - countConsec, end - 1);
            start = i + 1;
        }
    }
}

void print(const char *str)
{
    while (*str)
    {
        std::cout << *str;
        str++;
    }
    std::cout << "\n";
}

int main()
{
    const char *strConst{"Hello Pretty  World!! 3<"};
    char *str = nullptr;
    strcpy(strConst, str);
    std::cout << "<3 \n";

    // revWords(str);
    print(str);
    revWords(str);
    print(str);

    delete[] str;
}