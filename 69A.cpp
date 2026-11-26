#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (cin >> n)
    {
        int x = 0;
        int y = 0;
        int z = 0;

        for (int i = 0; i < n; i++)
        {
            int fx, fy, fz;
            cin >> fx >> fy >> fz;

            x += fx;
            y += fy;
            z += fz;
        }

        if (x != 0 || y != 0 || z != 0)
        {
            cout << "NO" << "\n";
        }
        else
        {
            cout << "YES" << "\n";
        }
    }
}
