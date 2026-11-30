#include<bits/stdc++.h>
#include <numeric>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;

ll CalculateGCD(ll a, ll b)
{
    while (b != 0)
    {
        ll temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

vector<ll> Prefix(vector < ll > V)
{
    vector<ll> GCD(V.size());

    GCD[0] = V[0];

    for (size_t i = 1; i < V.size(); i++)
    {
        GCD[i] = CalculateGCD(GCD[i - 1], V[i]);
    }

    return GCD;
}

vector<ll> Suffix(vector < ll > V)
{
    ll l = V.size();

    vector<ll> GCD(l);
    l--;
    GCD[l] = V[l];
    for (ll i = l - 1; i >= 0; i--)
    {
        GCD[i] = gcd(GCD[i + 1], V[i]);
    }

    return GCD;
}



void Solve()
{
    ll n; cin >> n;

    vector<ll> V(n);
    for (size_t i = 0; i < n; i++) cin >> V[i];

    vector<ll> preGCD = Prefix(V);
    vector<ll> sufGCD = Suffix(V);


    ll GCD, maxGCD = 1;

    GCD = sufGCD[1];
    if (maxGCD < GCD)
        maxGCD = GCD;

    for (ll i = 1; i < V.size(); i++)
    {
        if (i != V.size() - 1)
            GCD = CalculateGCD(preGCD[i - 1], sufGCD[i + 1]);
        else
            GCD = preGCD[i - 1];

        if (maxGCD < GCD)
            maxGCD = GCD;

    }

    cout << maxGCD;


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


