#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n], B[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &B[i]);
    }

    
    for(int i = 0; i < n; i++)
    {
        printf("%d ", a[i] + B[n - 1 - i]);
    }

    return 0;
}