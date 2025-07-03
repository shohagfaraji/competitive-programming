#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll k;
  cin >> k;
  string s = "codeforces";
  int n = s.size();
  vector<int> c (n, 1);
  ll p = 1;
  for (int i = 0 ; p < k ; i = (i + 1) % n) {
    p = p / c[i] * (c[i] + 1);
    c[i]++;
  }
  for (int i = 0 ; i < n ; i++) {
    while (c[i]--) cout << s[i];
  }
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
