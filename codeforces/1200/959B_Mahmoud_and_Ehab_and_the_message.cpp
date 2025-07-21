#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k, m;
  cin >> n >> k >> m;
  vector<int> a (n);
  vector<string> s(n);
  for(string &i : s) cin >> i;
  for(int &i : a) cin >> i;
  vector<int> b (k, INT_MAX);
  map<string, int> mp;
  for (int i = 0 ; i < k ; i++) {
    int x, idx;
    cin >> x;
    while (x--) {
      cin >> idx;
      idx--;
      b[i] = min (b[i], a[idx]);
      mp[s[idx]] = i;
    }
  }
  ll ans = 0;
  for (int i = 0 ; i < m ; i++) {
    string ss; cin >> ss;
    ans += b[mp[ss]];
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
