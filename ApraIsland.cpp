#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  long long int n = 0;
  cin >> n;
  long long int pro = 1;
  if (n == 0) {
    cout << 1 << endl;
  } else {
    if (n % 4 == 1) {
      cout << 8 << endl;
    } else if (n % 4 == 2) {
      cout << 4 << endl;
    } else if (n % 4 == 3) {
      cout << 2 << endl;
    } else {
      cout << 6 << endl;
    }
  }
  return 0;
}