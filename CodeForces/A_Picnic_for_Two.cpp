#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

// Author: Abdullah all Mojahid

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        ll n, a, b;
        cin >> n >> a >> b;

        ll g1 = gcd(n, a);
        ll g2 = gcd(n, b);

        ll ans = n / lcm(g1, g2);

        cout << ans << endl;
    }

    return 0;
}