#include<bits/stdc++.h>

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{

    ll Wieght; cin >> Wieght;

    ll NoOfTypes; cin >> NoOfTypes;

    vector<ll> TypesWeight(NoOfTypes);

    for (size_t i = 0; i < NoOfTypes; i++) cin >> TypesWeight[i];

    ll NoOfQuery; cin >> NoOfQuery;

    set<ll> s;

    while (NoOfQuery--)
    {
        int nType = 0;
        cin >> nType;

        if (s.count(nType))
        {
            Wieght -= TypesWeight[nType - 1];
            s.erase(nType);
        }
        else
        {
            Wieght += TypesWeight[nType - 1];
            s.insert(nType);
        }

        cout << Wieght << endl;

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


