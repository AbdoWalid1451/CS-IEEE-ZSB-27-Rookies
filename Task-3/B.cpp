#include<bits/stdc++.h>
#include <numeric>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;




void Solve()
{
    ll n; cin >> n;
    vector<ll> v(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    ll q; cin >> q;

    while (q--)
    {
        ll num; cin >> num;

        auto it = upper_bound(v.begin(), v.end(), num);

        cout << abs(distance(v.begin(), it)) << endl;

    }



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


