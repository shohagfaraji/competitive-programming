#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n), b (m), v;
  for (int &i : a) cin >> i;
  for (int &i : b) {
    cin >> i;
    v.emplace_back (i);
  }
  sort (a.begin(), a.end() );
  sort (v.begin(), v.end() );
  map<int, int> mp;
  for (int &i : v) {
    auto it = upper_bound (full (a), i);
    int idx = it - a.begin();
    mp[i] = idx;
  }
  for (int &i : b) cout << mp[i] << ' ';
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
