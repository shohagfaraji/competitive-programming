#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  if (k & 1) {
    cout << "NO";
    return;
  }
  int ck = 0, o = 0, z = 0;
  vector<int> f (k + 1, 0);
  for (int i = 0 ; i < n ; i++) {
    if (s[i] != '?' && !f[i % k]) f[i % k] = s[i] - '0' + 1;
    else if (s[i] != '?' && f[i % k] != s[i] - '0' + 1) {
      ck = 1;
      break;
    }
  }
  for (int i = 0; i < k; i++) {
    if (f[i] == 1) z++;
    else if (f[i] == 2) o++;
  }
  int hk = (k >> 1);
  if (o > hk || z > hk || ck) cout << "NO";
  else cout << "YES";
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
