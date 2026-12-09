#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;

int F(int n)
{
    if (n != 0)
        return n * F(n - 1);
    return 1;
}


void Solve()
{

    int n; cin >> n;

    cout << F(n);
}


int main()
{
    FastCode;

    int t = 1;
    // cin >> t;

    while (t--)
    {
        Solve();
    }



}


