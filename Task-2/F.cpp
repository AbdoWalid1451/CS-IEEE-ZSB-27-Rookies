#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


vector<ll> Prefix(vector < ll > V)
{
    vector<ll> s(V.size());

    s[0] = V[0];

    for (size_t i = 1; i < V.size(); i++)
    {
        s[i] = s[i - 1] + V[i];
    }

    return s;
}




void Solve()
{
    ll n; cin >> n;

    vector<ll> vNormal(n), vSorted(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> vNormal[i];
        vSorted[i] = vNormal[i];
    }

    sort(vSorted.begin(), vSorted.end());

    vector<ll> PrefixNormal = Prefix(vNormal);
    vector<ll> PrefixSorted = Prefix(vSorted);


    ll q; cin >> q;

    while (q--)
    {
        ll t, l, r; cin >> t >> l >> r;
        l--, r--;
        if (t == 1)
        {
            if (l != 0)
                cout << PrefixNormal[r] - PrefixNormal[l - 1] << endl;
            else
                cout << PrefixNormal[r] << endl;
        }
        else
        {
            if (l != 0)
                cout << PrefixSorted[r] - PrefixSorted[l - 1] << endl;
            else
                cout << PrefixSorted[r] << endl;
        }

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


