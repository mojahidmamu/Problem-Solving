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

        vector<int> onesA_even, onesA_odd, onesB_even, onesB_odd;

        for (int i = 0; i < n; i++)
        {
            if (a[i] == '1')
            {
                if (i % 2 == 0)
                    onesA_even.push_back(i);
                else
                    onesA_odd.push_back(i);
            }
            if (b[i] == '1')
            {
                if (i % 2 == 0)
                    onesB_even.push_back(i);
                else
                    onesB_odd.push_back(i);
            }
        }

        if (onesA_even.size() != onesB_even.size() ||
            onesA_odd.size() != onesB_odd.size())
        {
            cout << -1 << '\n';
            continue;
        }

        long long ans = 0;

        for (int i = 0; i < (int)onesA_even.size(); i++)
        {
            ans += abs(onesA_even[i] - onesB_even[i]) / 2;
        }

        for (int i = 0; i < (int)onesA_odd.size(); i++)
        {
            ans += abs(onesA_odd[i] - onesB_odd[i]) / 2;
        }

        cout << ans << '\n';
    }

    return 0;
}
