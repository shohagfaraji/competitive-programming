#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s, t;
  cin >> s >> t;
  int n = s.size(), m = t.size(), k = 0;
  while (k < n && k < m && s[k] == t[k]) k++;
  if (k) cout << n + m - k + 1;
  else cout << n + m;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
