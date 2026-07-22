#include <stdio.h>

void odd_even()
{
    int n;
    scanf("%d", &n);

    long long arr[n];

    int i;
    int even = 0, odd = 0;

    // input নেওয়া
    for(i = 0; i < n; i++)
    {
        scanf("%lld", &arr[i]);
    }


    for(i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    
    printf("%d %d", even, odd);
}

int main()
{
    odd_even();

    return 0;
}