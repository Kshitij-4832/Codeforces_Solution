#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n = 0;
  cin >> n;
  vector<vector<int>> coordinates(n, vector<int>(2, 0));
  for (int i = 0; i < n; i++) {
    cin >> coordinates[i][0] >> coordinates[i][1];
  }
  int count = 0;
  for (int i = 0; i < n; i++) {
    int x = coordinates[i][0], y = coordinates[i][1];
    int pass = 0;
    bool up = true, down = true, left = true, right = true;
    for (int j = 0; j < n; j++) {
      int cx = coordinates[j][0], cy = coordinates[j][1];
      if (j == i) {
        continue;
      } else {
        if (cx > x && cy == y && right) {
          right = false;
          pass++;
        }
        if (cx < x && cy == y && left) {
          pass++;
          left = false;
        }
        if (cx == x && cy < y && down) {
          pass++;
          down = false;
        }
        if (cx == x && cy > y && up) {
          pass++;
          up = false;
        }
        if (pass == 4) {
          count++;
          break;
        }
      }
    }
  }
  cout << count << endl;
  return 0;
}