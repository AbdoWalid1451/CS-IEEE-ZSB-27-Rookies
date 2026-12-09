#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;

ll ans = LLONG_MAX;
ll n;
vector<ll> v;

void rec(ll index, ll sumA, ll sumB)
{
    if (index == n)
    {
        ans = min(ans, abs(sumA - sumB));
        return;
    }

    rec(index + 1, sumA + v[index], sumB);
    rec(index + 1, sumA, sumB + v[index]);

}

void Solve()
{

    cin >> n;
    v.resize(n);

    for (size_t i = 0; i < n; i++)
        cin >> v[i];

    rec(0, 0, 0);

    cout << ans;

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


