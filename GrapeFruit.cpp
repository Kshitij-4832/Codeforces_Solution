
//Unsolved Problem: GrapeFruit
#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 0;
  cin >> t;
  while (t--) {
    int n = 0, k = 0, p = 0;
    cin >> n >> k >> p;
    vector<int> joyval(n, 0);
    for (int i = 0; i < n; i++) {
      cin >> joyval[i];
    }
    int sum = 0;
    int copy = k;
    sort(joyval.begin(), joyval.end());
    for (int i = n - 1; i >= 0 && k != 0; i--) {
      if (joyval[i] >= p || k < n) {
        sum = sum + joyval[i];
      } else {
        sum = sum + ((n / k) * p);
        k = n % k;
      }
    }
    cout << sum << endl;
  }
  return 0;
}