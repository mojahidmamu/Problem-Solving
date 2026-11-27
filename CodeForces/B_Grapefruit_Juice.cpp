#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define all(x) (x).begin(), (x).end()

// Author: Abdullah all Mojahid

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        ll n, k, p;
        cin >> n >> k >> p;

        vector<ll> a(n);

        ll sum = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }

        sort(a.begin(), a.end());

        ll ans = sum;
        ll juiceSum = 0;

        for (ll i = 0; i < n / k; i++)
        {
            for (ll j = i * k; j < (i + 1) * k; j++)
            {
                juiceSum += a[j];
            }

            
            ll current = sum - juiceSum + (i + 1) * p;

            ans = max(ans, current);
        }

        cout << ans << endl;
    }

    return 0;
}
