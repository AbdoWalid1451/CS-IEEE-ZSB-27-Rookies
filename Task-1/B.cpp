#include<bits/stdc++.h>

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n; cin >> n;
    ll sum = (n * (n + 1)) / 2;

    if (sum % 2 == 0)
    {
        cout << "YES\n";
        sum /= 2;

        vector<ll> v1, v2;
        ll temp = n;
        for (ll i = n; i >= 1; i--)
        {
            if (sum >= i)
            {
                v1.push_back(i);
                sum -= i;
            }
            else
            {
                v2.push_back(i);
            }
        }

        cout << v1.size() << '\n';
        for (auto x : v1)
            cout << x << " ";

        cout << '\n';

        cout << v2.size() << '\n';
        for (auto x : v2)
            cout << x << " ";

        cout << '\n';



    }
    else
    {
        cout << "NO";
    }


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


