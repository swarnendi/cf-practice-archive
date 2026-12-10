#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;

    if (cin >> s)
    {

        bool valid = true;

        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == 'H' || s[i] == 'Q' || s[i] == '9')
            {
                cout << "YES" << "\n";
                valid = false;
                break;

            }
        }

        if (valid)
        {
            cout << "NO" << "\n";
        }
    }
}
