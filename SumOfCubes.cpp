#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 0;
    cin >> t;
    while (t--)
    {
        long long int x = 0;
        cin >> x;
        long long left = 1, right = cbrt(x);
        bool flag = false;
        while (left <= right)
        {
            long long int sob = left * left * left + right * right * right;
            if (sob == x)
            {
                cout << "YES" << endl;
                flag = true;
                break;
            }
            else if (sob > x)
            {
                right--;
            }
            else
            {
                left++;
            }
        }
        if (!flag)
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}