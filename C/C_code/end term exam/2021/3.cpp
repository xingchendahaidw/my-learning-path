#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char s[105], sub[105];

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;
    if (fgets(sub, sizeof(sub), stdin) == NULL)
        return 0;

    int len_s = (int)strlen(s);
    while (len_s > 0 && (s[len_s - 1] == '\n' || s[len_s - 1] == '\r'))
        s[--len_s] = '\0';

    int len_sub = (int)strlen(sub);
    while (len_sub > 0 && (sub[len_sub - 1] == '\n' || sub[len_sub - 1] == '\r'))
        sub[--len_sub] = '\0';

    if (len_sub == 0)
    {
        printf("%s\n", s);
        return 0;
    }

    int i = 0;
    while (i < len_s)
    {
        int match = 0;

        if (i + len_sub <= len_s)
        {
            match = 1;
            for (int j = 0; j < len_sub; j++)
            {
                if (tolower((unsigned char)s[i + j]) !=
                    tolower((unsigned char)sub[j]))
                {
                    match = 0;
                    break;
                }
            }
        }

        if (match)
        {
            printf("/*");
            for (int j = 0; j < len_sub; j++)
            {
                putchar(s[i + j]);
            }
            printf("*/");
            i += len_sub; 
        }
        else
        {
            putchar(s[i]);
            i++;
        }
    }
    putchar('\n');
    return 0;
}
