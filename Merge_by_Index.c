#include<stdio.h>
#include<string.h>

int main()
{
    char s1[1001];
    char s2[1001];

    scanf("%s", s1);
    scanf("%s", s2);

    int a, b;
    scanf("%d %d", &a, &b);

    printf("%s", s1);

    for(int i = a; i <= b; i++)
    {
        printf("%c", s2[i]);
    }

    return 0;
}