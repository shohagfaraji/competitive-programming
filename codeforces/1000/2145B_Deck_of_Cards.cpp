#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  if (n == k) {
    cout << string (n, '-');
    return;
  }
  int cz = count (s.begin(), s.end(), '0');
  int co = count (s.begin(), s.end(), '1');
  int ct = k - (cz + co);
  int rm = n - (cz + co + (ct << 1) );
  string ans = string (n, '+');
  for (int i = 0 ; i < (cz + ct) ; i++) {
    if (i < cz) {
      ans[i] = '-';
    } else {
      ans[i] = '?';
    }
  }
  for (int i = 0 ; i < (co + ct) ; i++) {
    if (i < co) {
      ans[n - i - 1] = '-';
    } else {
      ans[n - i - 1] = '?';
    }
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
