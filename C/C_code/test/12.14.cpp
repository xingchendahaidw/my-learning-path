/*#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    while (cin >> s) {
        reverse(s.begin(), s.end());
        cout << s << " ";
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define MAXN 10
#define LEN 100

int main(void) {
    char strs[MAXN][LEN];
    int cnt=0;
    char buf[LEN];

    while (scanf("%s", buf) == 1) {
        if (strcmp(buf, "end") == 0) break;
        strcpy(strs[cnt], buf);
        cnt++;
    }

    int minlen = strlen(strs[0]);
    for (int i = 1; i < cnt; i++) {
        int l = strlen(strs[i]);
        if (l < minlen) {
            minlen = l;
        }
    }

    for (int i = 0; i < cnt; i++) {
        if (strlen(strs[i]) == minlen) {
            printf("%s\n", strs[i]);
        }
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string a, b, all;
    cin >> a >> b;
    for (char ch : a)
        if (isalnum((unsigned char)ch)) all += ch;
    for (char ch : b)
        if (isalnum((unsigned char)ch)) all += ch;
    sort(all.begin(), all.end());
    cout << all << endl;
    return 0;
}
#include <stdio.h>
#include <string.h>

// 校验是否为合法的 IPv4 地址
int isValidIP(const char *s) {
    int len = strlen(s);
    if (len == 0 || len > 30) return 0; 

    int num = 0;    
    int dotCount = 0;  
    int partLen = 0;    

    for (int i = 0; i < len; i++) {
        if (s[i] == '.') {
            if (partLen == 0) return 0; 
            if (num > 255) return 0;    
            if (partLen > 1 && s[i - partLen] == '0') return 0; 

            dotCount++;
            num = 0;     
            partLen = 0;
        } else if (s[i] >= '0' && s[i] <= '9') {
            num = num * 10 + (s[i] - '0');
            partLen++;
            if (num > 255) return 0;
        } else {
            return 0; 
        }
    }
    if (partLen == 0) return 0;
    if (num > 255) return 0;
    if (partLen > 1 && s[len - partLen] == '0') return 0;

 
    return dotCount == 3;
}

int main() {
    char s[50];

    while (scanf("%s", s) != EOF) {
        if (strcmp(s, "End") == 0) {
            break;
        }

        if (isValidIP(s)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}*/
/*#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    scanf("%d", &n);
    while (n--)
    {
        char str[256];
        scanf("%s", str); 
        long long res[100];
        int count = 0;
        int i = 0;
        int len = strlen(str);
        while (i < len)
        {
            if (isdigit((unsigned char)(str[i])))
            {
                long long val = 0;
                while (i < len && isdigit((unsigned char)(str[i])))
                {
                    val = val * 10 + (str[i] - '0');
                    i++;
                }
                res[count++] = val;
            }
            else
            {
                i++;
            }
        }
        if (count == 0)
            printf("0||NULL\n");
        else
        {
            printf("%d||", count);
            for (int k = 0; k < count; k++)
            {
                if (k) printf(" ");
                printf("%lld", res[k]);
            }
            printf("\n");
        }
    }
    return 0;
}*/
#include <stdio.h>
#include <string.h>
#define MAX_STR_LEN 10005 
#define MAX_NUMS 1000
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
  
    getchar(); 

    while (n--) {
        char s[MAX_STR_LEN];
        if (fgets(s, MAX_STR_LEN, stdin) == NULL) break;

        int len = strlen(s);
        if (len > 0 && s[len - 1] == '\n') {
            s[len - 1] = '\0';
            len--;
        }

        // 用于存放所有提取出的数字字符串
        char all_nums[MAX_NUMS][MAX_STR_LEN]; 
        int count = 0; // 记录提取到的数字个数

        char current_num[MAX_STR_LEN]; // 临时存放当前正在提取的连续数字
        int cur_len = 0; // 当前数字的长度

        for (int i = 0; i <= len; i++) {

            if (s[i] >= '0' && s[i] <= '9') {
                current_num[cur_len++] = s[i];
            } else {
                /
                if (cur_len > 0) {
                    current_num[cur_len] = '\0'; 
                    
                   
                    int start = 0;
                   
                    while (start < cur_len && current_num[start] == '0') {
                        start++;
                    }
                    
                    if (start == cur_len) {
                       
                        strcpy(all_nums[count++], "0");
                    } else {

                        strcpy(all_nums[count++], &current_num[start]);
                    }
                    
                    cur_len = 0; 
                }
            }
        }

        if (count == 0) {
            printf("0|NULL\n");
        } else {
            printf("%d|", count);
            for (int i = 0; i < count; i++) {
                if (i > 0) {
                    printf(" ");
                }
                printf("%s", all_nums[i]);
            }
            printf("\n");
        }
    }
    return 0;
}






