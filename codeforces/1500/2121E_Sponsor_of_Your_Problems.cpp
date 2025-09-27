#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string l, r;
  cin >> l >> r;
  int n = l.size();
  if (l == r) {
    cout << (n << 1);
    return;
  }
  int i = 0;
  while (l[i] == r[i]) i++;
  if (l[i] + 1 < r[i]) {
    cout << (i << 1);
    return;
  }
  int ans = (i << 1) + 1;
  i++;
  while (i < n) {
    if (l[i] == '9' && r[i] == '0') ans++;
    else break;
    i++;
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
