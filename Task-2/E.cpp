
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int MAX = 200000;

void Solve()
{
    ll n, k, q;
    cin >> n >> k >> q;

    vector<ll> diff(MAX + 2, 0);

    while (n--)
    {
        ll l, r;
        cin >> l >> r;

        diff[l]++;
        diff[r + 1]--;
    }

    vector<ll> pre(MAX + 1, 0);

    ll active = 0;

    for (int i = 1; i <= MAX; i++)
    {
        active += diff[i];

        pre[i] = pre[i - 1];

        if (active >= k)
            pre[i]++;
    }

    while (q--)
    {
        ll l, r;
        cin >> l >> r;

        cout << pre[r] - pre[l - 1] << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solve();
}
