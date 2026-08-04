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
        string s;
        cin >> s;

        int runs = 1;
        for (int i = 1; i < n; i++)
            if (s[i] != s[i - 1])
                runs++;

        int ans = INT_MAX;

        
        
        for (int i = 1; i <= n - 2; i++)
        {
            int cur = runs;

            cur -= (s[i - 1] != s[i]);
            cur -= (s[i] != s[i + 1]);
            cur += (s[i - 1] != s[i + 1]);

            ans = min(ans, cur);
        }

        cout << ans << endl;
    }

    return 0;
}
