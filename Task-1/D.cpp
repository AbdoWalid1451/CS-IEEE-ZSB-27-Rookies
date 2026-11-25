#include<bits/stdc++.h>

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n, sum;
    cin >> n >> sum;

    map<ll, ll> m;
    vector<ll> nums(n);

    for (size_t i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    for (size_t i = 0; i < n; i++)
    {
        ll target = sum - nums[i];

        if (m.count(target))
        {
            cout << m[target] + 1 << " " << i + 1;
            return;
        }
        pair<ll, ll> temp;
        temp.first = nums[i];
        temp.second = i;
        m.insert(temp);
    }
    cout << "IMPOSSIBLE";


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


