#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  map<int, int> mp;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    mp[a[i]]++;
  }
  for (auto x : mp) {
    if (x.second > 1) {
      cout << 0;
      return;
    }
  }
  for (int i = 0 ; i < n ; i++) {
    mp[a[i]]--;
    int x = a[i] & k;
    if (mp[x] > 0) {
      cout << 1;
      return;
    }
    mp[a[i]]++;
  }
  for (int i = 0 ; i < n ; i++) {
    mp[a[i]]--;
    int x = a[i] & k;
    if (mp[x] > 0) {
      cout << 2;
      return;
    }
    mp[x]++;
    mp[a[i]]++;
  }
  cout << -1;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
