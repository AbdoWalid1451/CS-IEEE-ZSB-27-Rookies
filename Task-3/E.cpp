#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;



void Solve()
{
    ll n, m; cin >> n >> m;

    vector<ll> c(n);
    vector<ll> t(m);

    sort(t.begin(), t.end());

    for (ll i = 0; i < n; i++) cin >> c[i];
    for (ll i = 0; i < m; i++) cin >> t[i];

    ll big = 0;
    ll r = 0;
    for (size_t i = 0; i < n; i++)
    {
        auto it = lower_bound(t.begin(), t.end(), c[i]);

        if (it == t.begin())
            r = abs(*it - c[i]);
        else if (it == t.end())
        {
            it--;
            r = abs(*it - c[i]);
        }
        else
        {
            ll temp = abs(*it - c[i]);
            it--;
            r = min(temp, abs(*it - c[i]));
        }

        if (r > big) big = r;


    }

    cout << big;


}


int main()
{
    FastCode;

    int t = 1;
    //cin >> t;

    while (t--)
    {
        Solve();
    }



}