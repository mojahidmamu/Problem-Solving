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
        vector<long long> b(n);
        for (auto &x : b)
            cin >> x;

        sort(b.begin(), b.end());

        long long total = 0;
        for (auto x : b)
            total += x;

        if (total < 1)
        {
            cout << -1 << '\n';
            continue;
        }

        int pos = -1;
        for (int i = 0; i < n; i++)
        {
            if (b[i] >= 1)
            {
                pos = i;
                break;
            }
        }

        if (pos == -1)
        {
            cout << -1 << '\n';
            continue;
        }

        vector<long long> a;
        long long sum = b[pos];
        a.push_back(sum);

        multiset<long long> rem;
        for (int i = 0; i < n; i++)
        {
            if (i != pos)
                rem.insert(b[i]);
        }

        bool possible = true;
        while (!rem.empty())
        {
            long long need = 1 - sum;
            auto it = rem.lower_bound(need);
            if (it == rem.end())
            {
                possible = false;
                break;
            }
            sum += *it;
            a.push_back(sum);
            rem.erase(it);
        }

        if (!possible)
        {
            cout << -1 << '\n';
        }
        else
        {
            for (int i = 0; i < n; i++)
            {
                cout << a[i] << " \n"[i == n - 1];
            }
        }
    }

    return 0;
}
