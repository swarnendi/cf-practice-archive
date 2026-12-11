#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, a, b;

    if (cin >> n >> m >> a >> b)
    {

        int ans = INT_MAX;

        for (int x = 0; x <= 1000; x++)
        {
            for (int y = 0; y <= 1000; y++)
            {
                int price = a * x + b * y;
                int num = x + m * y;

                if (num >= n)
                {
                    ans = min(price, ans);
                }
            }
        }

        cout << ans << "\n";
    }
}