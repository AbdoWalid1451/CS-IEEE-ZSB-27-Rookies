#include<iostream>
#include<vector>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;

void Solve()
{
    ll n, q; cin >> n >> q;

    vector<ll> V(n);
    for (size_t i = 0; i < n; i++) cin >> V[i];

    vector<ll> vFreq1(n);
    vector<ll> vFreq2(n);

    ll freq1 = 0;
    ll freq2 = 0;

    for (size_t i = 0; i < n; i++)
    {
        if (V[i] == 1)
            freq1++;

        else if (V[i] == 2)
            freq2++;

        vFreq1[i] = freq1;
        vFreq2[i] = freq2;

    }


    while (q--)
    {
        ll a, b, f1, f2, f3;
        cin >> a >> b;
        a--; b--;
        if (a != 0)
        {
            f1 = vFreq1[b] - vFreq1[a - 1];
            f2 = vFreq2[b] - vFreq2[a - 1];
        }
        else
        {
            f1 = vFreq1[b];
            f2 = vFreq2[b];
        }
        f3 = (b - a + 1) - f1 - f2;

        cout << f1 << " " << f2 << " " << f3 << endl;

    }


}


int main()
{
    FastCode;

    int t = 1;
    /*cin >> t;*/

    while (t--)
    {
        Solve();
    }



}


