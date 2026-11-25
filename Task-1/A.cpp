#include<bits/stdc++.h>

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;


void Solve()
{
    string S; cin >> S;


    ll count = 1;

    ll maxFreq = 1;


    for (size_t i = 1; i < S.length(); i++)
    {
        if (S[i] == S[i - 1])
        {
            count++;
        }
        else
        {
            if (count > maxFreq) maxFreq = count;
            count = 1;
        }

    }

    if (count > maxFreq) maxFreq = count;


    cout << maxFreq;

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

