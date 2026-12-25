#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 0;
  cin >> t;
  for (int i = 1; i <= t; i++) {
    long long int x = 0;
    cin >> x;
    if (x % 4 == 0 || x % 2 != 0) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
  }
  return 0;
}