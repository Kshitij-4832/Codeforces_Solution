#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 0, m = 0;
    cin >> n >> m;
    bool flag = true;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i % 2 == 1)
            {
                cout << "#";
            }
            else
            {
                if (flag)
                {
                    if (j < m)
                    {
                        cout << ".";
                    }
                    else
                    {
                        cout << "#";
                        flag = false;
                    }
                }
                else
                {
                    if (j == 1)
                    {
                        cout << "#";
                    }
                    else
                    {
                        cout << ".";
                        if(j==m){
                            flag = true;
                        }
                    }
                }
            }
        }
        cout << endl;
    }

    return 0;
}