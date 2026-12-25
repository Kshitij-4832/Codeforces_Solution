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
    string str;
    cin >> str;
    int kept = 1;
    for (int i = 0; i < n - 1; i++) {
      if (str[i] == str[i + 1]) {
        kept++;
      } else {
        break;
      }
    }
    cout << kept << endl;
  }
  return 0;
}