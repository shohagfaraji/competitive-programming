#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  vector<int> fc (n + 1), lc (n + 2);
  for (int i = 1 ; i <= n ; i++)
    fc[i] = fc[i - 1] + (s[i - 1] == '(');
  for (int i = n ; i > 0 ; i--)
    lc[i] = lc[i + 1] + (s[i - 1] == ')');
  int ans = INT_MAX;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '(') {
      ans = min (ans, fc[i] + lc[i + 1]);
    } else {
      ans = min (ans, lc[i + 2] + fc[i]);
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
