#include<bits/stdc++.h>
#include <numeric>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


bool isOk(ll v, ll k, ll n)
{
    ll sum = 0, i = 1;
    ll temp = v;

    sum += v;

    while (temp != 0)
    {
        temp = v / pow(k, i);
        sum += temp;
        i++;
    }

    return sum >= n;
}


void Solve()
{
    ll n, k; cin >> n >> k;

    ll l = 0, r = 0, m = 0;

    l = 0, r = 1e9;

    ll ans = 0;

    while (l <= r)
    {
        m = (l + r) / 2;

        if (isOk(m, k, n))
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


