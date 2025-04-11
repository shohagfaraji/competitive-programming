#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  map<int, int> mp;
  for (int &i : a) {
    cin >> i;
    mp[i]++;
  }
  int m;
  cin >> m;
  vector<int> b (m), c (m);
  for (int &i : b) cin >> i;
  for (int &i : c) cin >> i;
  int x = 0;
  for (int i  = 0 ; i < m ; i++) {
    if (mp[b[i]] > mp[b[x]]) {
      x = i;
    } else if (mp[b[i]] == mp[b[x]]) {
      if (mp[c[i]] > mp[c[x]]) {
        x = i;
      }
    }
  }
  cout << ++x;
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
