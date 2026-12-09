#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;

string S;
ll n;
map<char, ll> m;

ll fact(ll x)
{
    ll ans = 1;

    for (ll i = 2; i <= x; i++)
        ans *= i;

    return ans;
}

ll CountStrings()
{
    ll ans = fact(n);

    for (auto k : m)
        ans /= fact(k.second);

    return ans;
}

void rec(string sub)
{
    if (sub.length() == n)
    {
        cout << sub << "\n";
        return;
    }

    for (auto k : m)
    {
        if (k.second != 0)
        {
            m[k.first]--;
            rec(sub + k.first);
            m[k.first]++;
        }
    }

}

void Solve()
{

    cin >> S;
    n = S.length();

    for (size_t i = 0; i < n; i++)
    {
        m[char(S[i])]++;
    }

    cout << CountStrings() << '\n';

    rec("");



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


