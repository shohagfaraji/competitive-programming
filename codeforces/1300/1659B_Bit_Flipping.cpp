#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  vector<int> a (n);
  int tk = k;
  for (int i = 0 ; i + 1 < n ; i++) {
    if (tk) {
      a[i] = (s[i] - '0') ^ (k & 1) ^ 1;
      s[i] = '1';
      tk -= a[i];
    } else {
      s[i] = ( (s[i] - '0') ^ (k & 1) ) + '0';
    }
  }
  a[n - 1] = tk;
  s[n - 1] = ( (s[n - 1] - '0') ^ ( (k - tk) & 1) ) + '0';
  cout << s << '\n';
  for (int &i : a)
    cout << i << ' ';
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
