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
        map<long long, vector<int>> groups;

        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            groups[b[i]].push_back(i);
        }

         
        if (groups.begin()->first != 0)
        {
            cout << -1 << '\n';
            continue;
        }

        vector<long long> ans(n, 0);
        long long prev_sum = 0;
        long long prev_val = 0;
        bool possible = true;

        auto it = groups.begin();
        while (it != groups.end())
        {
            long long s = it->first;
            int freq = it->second.size();

            if (s != prev_sum)
            {
                possible = false;
                break;
            }

            long long val;

            auto next_it = next(it);
            if (next_it == groups.end())
            {
                 
                val = prev_val + 1;
            }
            else
            {
                long long next_s = next_it->first;
                if ((next_s - prev_sum) % freq != 0)
                {
                    possible = false;
                    break;
                }
                val = (next_s - prev_sum) / freq;
                if (val <= prev_val)
                {
                    possible = false;
                    break;
                }
            }

             
            for (int idx : it->second)
            {
                ans[idx] = val;
            }

            prev_sum += val * freq;
            prev_val = val;
            it++;
        }

        if (!possible)
        {
            cout << -1 << '\n';
        }
        else
        {
            for (int i = 0; i < n; i++)
            {
                cout << ans[i] << " \n"[i == n - 1];
            }
        }
    }

    return 0;
}
