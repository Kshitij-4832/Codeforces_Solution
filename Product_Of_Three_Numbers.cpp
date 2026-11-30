#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 0;
  cin >> t;
  while (t--) {
    long long int n = 0;
    cin >> n;
    long long int original = n;
    long long int a = 0, b = 0, c = 0;
    for (int i = 2; i <= sqrt(n); i++) {
      if (n % i == 0) {
        a = i;
        n = n / i;
        break;
      }
    }
    for (int i = 2; i <= sqrt(n); i++) {
      if (n % i == 0 && i != a) {
        b = i;
        n = n / i;
        break;
      }
    }
    c = n;
    if (a * b * c == original && a > 1 && b > 1 && c > 1 && a != b && b != c &&
        c != a) {
      cout << "YES" << endl;
      cout << a << " " << b << " " << c << endl;
    } else {
      cout << "NO" << endl;
    }
  }
  return 0;
}