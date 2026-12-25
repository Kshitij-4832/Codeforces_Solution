#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 0;
  cin >> t;
  while (t--) {
    int n = 0;
    cin >> n;
    vector<int> locks(n, 0);
    for (int i = 0; i < n; i++) {
      cin >> locks[i];
    }
    int Min = INT_MAX;
    for (int i = 0; i < n; i++) {
      if (locks[i] == 1 || locks[i] == 3 || locks[i] == 4 || locks[i] == 6 ||
          locks[i] == 7 || locks[i] == 9 || locks[i] == 10 || locks[i] == 12 ||
          locks[i] == 13 || locks[i] == 15) {
        Min = min(Min, locks[i]);
      }
    }
    if (Min == INT_MAX) {
      cout << -1 << endl;
    } else {
      cout << Min << endl;
    }
  }
  return 0;
}