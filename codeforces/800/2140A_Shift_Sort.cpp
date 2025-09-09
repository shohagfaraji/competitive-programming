#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int ans = 0;
  int oc = count (s.begin(), s.end(), '1');
  for (int i = n - oc ; i < n ; i++) {
    ans += (s[i] == '0');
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
