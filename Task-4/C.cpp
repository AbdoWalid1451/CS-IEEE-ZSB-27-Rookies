#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n, k; cin >> n >> k;
    vector<ll> v(n);
    vector<ll> freq(n + 1, 0);

    for (ll i = 0; i < n; i++)
    {
        cin >> v[i];
        freq[v[i]]++;
    }

    vector<ll> limit(n + 1, 0);

    for (size_t i = 0; i <= n; i++)
    {
        if (freq[i] % k != 0)
        {
            cout << 0 << '\n';
            return;
        }
        limit[i] = freq[i] / k;
    }

    vector<ll> cnt(n + 1, 0);


    ll ans = 0, l = 0;

    for (size_t r = 0; r < n; r++)
    {
        cnt[v[r]]++;

        while (cnt[v[r]] > limit[v[r]])
        {
            cnt[v[l]]--;
            l++;
        }
        ans += r - l + 1;
    }


    cout << ans << "\n";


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


