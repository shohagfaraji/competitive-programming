#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string a;
  cin >> n >> a;
  map<int, int> mp;
  mp[0] = 1;
  ll ans = 0, s = 0;
  for (int i = 0 ; i < n ; i++) {
    s += a[i] - '0';
    int x = s - i - 1;
    ans += mp[x];
    mp[x]++;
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
