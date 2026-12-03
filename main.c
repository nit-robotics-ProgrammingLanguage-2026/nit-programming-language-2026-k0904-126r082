
#include <stdio.h>

int main(void)
{
    char message[100];
    int position = 0;

    if (scanf("%99s", message) != 1)
        return 0;

    while (message[position] != '\0')
    {
        char current = message[position];

        // 英小文字の場合は大文字へ変換する
        if (current >= 'a' && current <= 'z')
        {
            message[position] = current - ('a' - 'A');
        }
        // 英大文字の場合は小文字へ変換する
        else if (current >= 'A' && current <= 'Z')
        {
            message[position] = current + ('a' - 'A');
        }

        position++;
    }

    printf("%s\n", message);

    return 0;
}
