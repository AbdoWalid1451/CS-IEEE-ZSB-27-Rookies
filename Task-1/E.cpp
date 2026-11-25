#include<bits/stdc++.h>

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n;
    cin >> n;
    vector<ll> v(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    stack<pair<ll, ll>> st;

    for (ll i = 0; i < n; i++)
    {
        while (!st.empty() && st.top().first >= v[i])
        {
            st.pop();
        }

        if (st.empty()) cout << 0 << " ";
        else cout << st.top().second << " ";


        st.push({ v[i],i + 1 });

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


