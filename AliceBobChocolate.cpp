#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n = 0;
  cin >> n;
  vector<int> time(n, 0);
  for (int i = 0; i < n; i++) {
    cin >> time[i];
  }
  int left = 0, right = n - 1;
  int a = 0, b = 0;
  long long int atime = 0, btime = 0;
  while (left <= right) {
    if (atime <= btime) {
      atime = atime + time[left];
      left++;
      a++;
    } else{
      btime = btime + time[right];
      right--;
      b++;
    }
  }
  cout << a << " " << b << endl;
  return 0;
}