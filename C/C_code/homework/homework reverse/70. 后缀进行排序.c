#include<stdio.h>
#include<string.h>
int main()
{
    char s[105];
    char suffix[105][105];
    scanf("%s", s);
    int n = (int)strlen(s);
    for(int i = 0; i < n; i++)
    {
        strcpy(suffix[i], s + i);
    }
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - 1 - i; j++)
        {
            if(strcmp(suffix[j], suffix[j + 1]) > 0)
            {
                char tmp[105];
                strcpy(tmp, suffix[j]);
                strcpy(suffix[j], suffix[j + 1]);
                strcpy(suffix[j + 1], tmp);
            }
        }
    }
    for(int i = 0; i < n; i++)
    {
        printf("%s\n", suffix[i]);
    }
    return 0;
}
