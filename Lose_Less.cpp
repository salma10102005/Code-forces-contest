#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long m,n;
        cin >> m >> n;

        long long wins = max(0LL, (n - m + 1) / 2);
        long long nonLoss = n - 2 * wins;
        long long loss = m - nonLoss;

        cout << loss << "\n";
    }
// eita gpt theke marsi
    return 0;
}