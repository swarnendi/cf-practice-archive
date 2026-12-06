#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t)
    {
        while (t--)
        {
            int n, x;
            cin >> n >> x;

            int odd = 0, even = 0;
            for (int i = 0; i < n; ++i)
            {
                int val;
                cin >> val;

                if (val % 2 == 0)
                {
                    ++even;
                }
                else
                {
                    ++odd;
                }
            }

            int max_odd = min(odd, x);

            if (max_odd % 2 == 0)
            {
                --max_odd;
            }

            if (max_odd > 0 && even >= x - max_odd)
            {
                cout << "Yes\n";
            }
            else
            {
                cout << "No\n";
            }
        }
    }
}
