#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 0;
  cin >> t;
  while (t--) {
    int l = 0, a = 0, b = 0;
    cin >> l >> a >> b;
    int ga = gcd(l, a);
    int gb = gcd(l, b);
    cout << l / lcm(ga, gb) << endl;
  }
  return 0;
}