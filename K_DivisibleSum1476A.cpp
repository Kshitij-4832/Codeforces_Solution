#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 0;
  cin >> t;
  while (t--) {
    long long int n = 0, k = 0;
    cin >> n >> k;
    if (n > k) {
      if (n % k == 0) {
        cout << 1 << endl;
      } else {
        cout << 2 << endl;
      }
    } else {
      if (k % n == 0) {
        cout << k / n << endl;
      } else {
        cout << (k / n) + 1 << endl;
      }
    }
  }
  return 0;
}