#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  map<int, int> m;
  for (int i = 0 ; i < n ; i++) {
    for (int j = i + 1 ; j < n ; j++) {
      m[a[i] + a[j]]++;
    }
  }
  int ans = 0;
  for (auto &i : m) {
    ans = max (ans, i.second);
  }
  cout << ans;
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
