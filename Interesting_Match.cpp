#include<bits/stdc++.h>
using namespace std;
int main()
{
    int m,n;
    cin >> m >> n;
    if(abs(m-n)<= 2)
    {
        cout << "Interesting";
    }
    else 
    {
        cout << "Boring";
    }
    return 0;
}