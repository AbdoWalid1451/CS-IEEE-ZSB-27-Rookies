#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define FastCode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);

using namespace std;



ll t = 0, d = 0;
ll NoofPro = 0, NoOfT = 0;
string s2;

void rec(ll index)
{
    if (index == s2.length())
    {
        NoofPro++;
        if (d == t)
            NoOfT++;
        return;
    }

    if (s2[index] == '+')
    {
        d++;
        rec(index + 1);
        d--;
    }
    else if (s2[index] == '-')
    {
        d--;
        rec(index + 1);
        d++;
    }
    else
    {
        d++;
        rec(index + 1);
        d--;

        d--;
        rec(index + 1);
        d++;
    }

}

void Solve()
{
    string s1;

    cin >> s1 >> s2;


    for (size_t i = 0; i < s1.length(); i++)
    {
        if (s1[i] == '+')
            t++;
        else
            t--;
    }
    rec(0);


    cout << (double)NoOfT / NoofPro;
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


