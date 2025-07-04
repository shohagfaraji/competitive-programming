#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k, m;
  cin >> n >> k >> m;
  string s;
  cin >> s;
  vector<bool> a (k, false);
  int c = 0;
  string ans = "";
  for (char &ch : s) {
    if (ans.size() == n)
      break;
    c += ! (a[ch - 'a']);
    a[ch - 'a'] = true;
    if (c == k) {
      ans += ch;
      c = 0;
      fill (a.begin(), a.end(), false);
    }
  }
  if (ans.size() == n) {
    cout << "YES";
    return;
  }
  cout << "NO\n";
  for (char c = 'a' ; c < ('a' + k) ; c++) {
    if (a[c - 'a']) continue;
    while (ans.size() < n) ans += c;
  }
  cout << ans;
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
