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
        string a, b;
        cin >> a >> b;

        int oddA = 0, evenA = 0;
        int oddB = 0, evenB = 0;

        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0)
            {
                evenA += (a[i] - '0');
                evenB += (b[i] - '0');
            }
            else
            {
                oddA += (a[i] - '0');
                oddB += (b[i] - '0');
            }
        }

        if (evenA == evenB && oddA == oddB)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
