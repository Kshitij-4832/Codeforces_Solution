#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n = 0;
  cin >> n;
  unordered_map<int, int> mpp;
  set<int> st;
  vector<int> arr(n, 0);
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
    mpp[arr[i]]++;
    st.insert(arr[i]);
  }
  sort(arr.begin(), arr.end());
  int x = 0, y = 0;
  y = arr[n - 1];
  for (int i = 0; i < n; i++) {
    if (st.size() != 0 && st.find(arr[i]) != st.end() && y % arr[i] == 0) {
      mpp[arr[i]]--;
      st.erase(arr[i]);
      if (mpp[arr[i]] == 0) {
        mpp.erase(arr[i]);
      }
    }
  }
  vector<int> remained;
  for (auto it : mpp) {
    remained.push_back(it.first);
  }
  sort(remained.begin(), remained.end());
  x = remained.back();
  cout << y << " " << x << endl;
  return 0;
}