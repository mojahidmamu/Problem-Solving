#include <bits/stdc++.h>
using namespace std;

using i128 = __int128;

void print_i128(i128 n)
{
    if (n == 0)
    {
        cout << 0;
        return;
    }
    string s;
    while (n > 0)
    {
        s.push_back(char('0' + (int)(n % 10)));
        n /= 10;
    }
    reverse(s.begin(), s.end());
    cout << s;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--)
    {
        long long x_ll, y_ll, z_ll;
        cin >> x_ll >> y_ll >> z_ll;

        i128 x = x_ll, y = y_ll, z = z_ll;

        const i128 INF = (i128)1 << 126;

        // Minimum possible position of Aubrey after r rounds
        // using at most z compliments optimally.
        auto D = [&](i128 r) -> i128
        {
            if (r <= z)
                return r;
            i128 c = z;
            i128 s = r - c;
            i128 m = c + 1;
            i128 q = s / m;
            i128 rem = s % m;

            if (q >= 126)
                return INF;
            i128 pow2 = (i128)1 << (long long)q;
            i128 factor = m + rem;
            if (factor > INF / pow2)
                return INF;
            return factor * pow2 - 1;
        };

        auto Sunny = [&](i128 r) -> i128
        {
            return x + r * y;
        };

        i128 low = 0, high = 1;
        while (D(high) < Sunny(high))
        {
            high *= 2;
            if (high > ((i128)1 << 100))
                break;
        }

        i128 ans_r = 0;
        while (low <= high)
        {
            i128 mid = (low + high) / 2;
            if (D(mid) < Sunny(mid))
            {
                ans_r = mid;
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }

        print_i128(Sunny(ans_r));
        cout << '\n';
    }

    return 0;
}