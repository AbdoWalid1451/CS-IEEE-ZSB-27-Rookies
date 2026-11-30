#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


vector<ll> Prefix(vector < ll > V)
{
    vector<ll> S(V.size());
    S[0] = V[0];
    for (size_t i = 1; i < V.size(); i++)
    {
        S[i] = S[i - 1] + V[i];
    }

    return S;
}



void Solve()
{
    ll n, q; cin >> n >> q;

    vector<ll> V(n);
    for (size_t i = 0; i < n; i++) cin >> V[i];

    vector<ll> S = Prefix(V);

    while (q--)
    {
        ll a, b; cin >> a >> b;

        if (a - 1 != 0)
            cout << S[b - 1] - S[a - 2] << endl;
        else
            cout << S[b - 1] << endl;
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


