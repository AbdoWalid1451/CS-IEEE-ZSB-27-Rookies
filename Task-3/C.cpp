#include<bits/stdc++.h>
#include <numeric>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;




void Solve()
{
    ll n, m, k; cin >> n >> m >> k;

    vector<ll> v(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    multiset<ll> b;
    for (size_t i = 0; i < m; i++)
    {
        ll temp; cin >> temp;
        b.insert(temp);
    }

    ll count = 0;

    for (size_t i = 0; i < n; i++)
    {
        auto it = b.lower_bound(v[i]);
        if (it != b.end())
        {
            count++;

            if (count == k)
            {
                cout << "Yes";
                return;
            }

            b.erase(it);
        }

    }

    cout << "No";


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


