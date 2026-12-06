#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n; cin >> n;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)cin >> v[i];

    ll l = 0, r = n - 1;

    ll sumA = 0, sumB = 0, a = 0, b = 0;

    while (l <= r)
    {
        if (sumA <= sumB)
        {
            sumA += v[l];
            l++;
            a++;
        }
        else
        {
            sumB += v[r];
            r--;
            b++;

        }


    }




    cout << a << " " << b;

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


#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    ll n; cin >> n;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++)cin >> v[i];

    ll l = 0, r = n - 1;

    ll sumA = 0, sumB = 0, a = 0, b = 0;

    while (l <= r)
    {
        if (sumA <= sumB)
        {
            sumA += v[l];
            l++;
            a++;
        }
        else
        {
            sumB += v[r];
            r--;
            b++;

        }


    }




    cout << a << " " << b;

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


