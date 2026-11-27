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
        int n;
        cin >> n;
        vector<ll> x(n), y(n);

        for (int i = 0; i < n; i++)
        {
            cin >> x[i];
        }

        for (int i = 0; i < n; i++)
        {
            cin >> y[i];
        }

        ll nextLeft = 0;
        ll nextRight = 0;

        for (int i = n - 1; i >= 0; i--)
        {
            ll currentLeft = max(
                x[i] - y[i] + nextLeft,
                nextRight);

            ll currentRight = min(
                y[i] - x[i] + nextRight,
                nextLeft);

            nextLeft = currentLeft;
            nextRight = currentRight;
        }

        if (nextLeft > 0)
        {
            cout << "Sunny" << endl;
        }
        else if (nextLeft < 0)
        {
            cout << "Aubrey" << endl;
        }
        else
        {
            cout << "Draw" << endl;
        }
    }

    return 0;
}
