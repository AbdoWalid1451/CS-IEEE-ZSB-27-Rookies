#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n, t; cin >> n >> t;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)cin >> v[i];

    ll ans = 0, count = 0, l = 0, r = 0, sum = 0;

    for (size_t r = 0; r < n; r++)
    {
        sum += v[r];
        while (sum > t)
        {
            sum -= v[l];
            l++;
        }
        count = r - l + 1;
        ans = max(ans, count);

    }


    cout << ans;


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


