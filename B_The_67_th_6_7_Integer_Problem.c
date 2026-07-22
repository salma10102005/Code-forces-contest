#include<stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while(t--)
    {
        int arr[7];

        int sum = 0;
        int mx = -1000;

        for(int i = 0; i < 7; i++)
        {
            scanf("%d", &arr[i]);

            sum += arr[i];

            if(arr[i] > mx)
            {
                mx = arr[i];
            }
        }

        int ans = (2 * mx) - sum;

        printf("%d\n", ans);
    }

    return 0;
}