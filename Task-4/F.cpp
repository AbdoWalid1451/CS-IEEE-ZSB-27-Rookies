#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n, t; cin >> n >> t;
    vector<pair<ll, ll>> v(n);
    for (ll i = 0; i < n; i++) {
        cin >> v[i].first;
        v[i].second = i + 1;
    }

    ll sum = 0, l = 0, r = n - 1;
    sort(v.begin(), v.end());
    while (l < r)
    {
        sum = v[l].first + v[r].first;
        if (sum == t)
        {
            cout << v[l].second << " " << v[r].second;
            return;
        }
        else if (sum < t)
            l++;
        else
            r--;

    }

    cout << "IMPOSSIBLE";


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


