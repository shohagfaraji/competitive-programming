#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    string t = s;
    t[i] = (t[i] == '1' ? '0' : '1');
    ans += (count (t.begin(), t.end(), '1') );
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
