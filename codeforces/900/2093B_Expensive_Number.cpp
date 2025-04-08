#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  vector<int> z (n, 0);
  int ans, c = 0, idx = -1;
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (s[i] != '0') {
      if (idx < 0) idx = i;
    } else {
      c++;
    }
    z[i] = c;
  }
  int rz = z[idx];
  int lz = z[0] - rz;
  ans = idx - lz;
  ans += z[idx];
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
