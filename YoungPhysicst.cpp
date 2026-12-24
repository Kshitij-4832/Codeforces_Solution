#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n = 0;
  cin >> n;
  vector<int> x(n, 0);
  vector<int> y(n, 0);
  vector<int> z(n, 0);
  int sumx = 0, sumy = 0, sumz = 0;
  for (int i = 0; i < n; i++) {
    cin >> x[i] >> y[i] >> z[i];
    sumx += x[i];
    sumy += y[i];
    sumz += z[i];
  }
  if (sumx == 0 && sumy == 0 && sumz == 0) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }
  return 0;
}