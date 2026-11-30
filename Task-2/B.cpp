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

    vector<ll> pre = Prefix(V);

    while (q--)
    {
        ll a, b, k, sum = 0;
        cin >> a >> b >> k;
        a--; b--;

        if (a != 0)
            sum = pre[a - 1] + (k * (b - a + 1)) + (pre[n - 1] - pre[b]);
        else
            sum = (k * (b - a + 1)) + (pre[n - 1] - pre[b]);

        sum % 2 == 0 ? cout << "NO\n" : cout << "YES\n";

    }


}


int main()
{
    FastCode;

    int t = 1;
    cin >> t;

    while (t--)
    {
        Solve();
    }



}


