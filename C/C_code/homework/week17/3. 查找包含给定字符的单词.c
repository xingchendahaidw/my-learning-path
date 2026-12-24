#include <stdio.h>
char words[10005][10005];
int main()
{
    int n;
    char target;         
    int i,j;
    int first = 1; 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%s", words[i]);
    }
    scanf(" %c", &target);
    for (i = 0; i < n; i++)
    {
        int has_target = 0;
        for (j = 0; words[i][j] != '\0'; j++)
        {
            if (words[i][j] == target)
            {
                has_target = 1;
                break;
            }
        }
        if (has_target == 1)
        {
            if (first == 0)
            {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
        }
    }
    printf("\n");
    return 0;
}

