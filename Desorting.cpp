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
    vector<int> arr(n, 0);
    for (int i = 0; i < n; i++) {
      cin >> arr[i];
    }
    bool check = true;
    for (int i = 0; i < n; i++) {
      if (i > 0 && arr[i - 1] > arr[i]) {
        check = false;
      }
    }
    if (check) {
      int Min = INT_MAX;
      for (int i = 0; i < n; i++) {
        if (i > 0) {
          Min = min(Min, arr[i] - arr[i - 1]);
        }
      }
      cout << (Min / 2) + 1 << endl;
    } else {
      cout << 0 << endl;
    }
  }
  return 0;
}