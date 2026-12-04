#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


bool check(vector<ll>& v, ll k, ll m)
{
    ll sum = 0;
    for (size_t i = 0; i < v.size(); i++)
    {
        sum += m / v[i];

        if (sum >= k)
            return true;
    }
    return false;
}



void Solve()
{
    ll n, k; cin >> n >> k;

    vector<ll> v(n);
    for (ll i = 0; i < n; i++) cin >> v[i];

    ll l = 0, r = 0, m = 0, ans = 0;

    l = 0, r = 1e18;
    while (l <= r)
    {
        m = (l + r) / 2;

        if (check(v, k, m))
        {
            ans = m;
            r = m - 1;
        }
        else
            l = m + 1;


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


