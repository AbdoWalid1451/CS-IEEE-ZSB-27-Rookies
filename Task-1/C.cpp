#include<bits/stdc++.h>

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n;
    cin >> n;

    set<ll> s;

    ll temp;

    for (size_t i = 0; i < n; i++)
    {
        cin >> temp;
        s.insert(temp);
    }
    cout << s.size();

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


