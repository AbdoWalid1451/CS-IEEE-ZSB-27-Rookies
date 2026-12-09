#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;

void algorithm(ll n)
{
    if (n == 1)
    {
        cout << 1;
        return;
    }

    cout << n << " ";


    if (n % 2 == 0)
        n = n / 2;
    else
        n = (n * 3) + 1;


    algorithm(n);
}


void Solve()
{

    ll n; cin >> n;
    algorithm(n);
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


