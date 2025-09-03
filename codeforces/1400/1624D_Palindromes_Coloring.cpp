#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  map<char, int> mp;
  for (char &c : s) mp[c]++;
  int pp = 0, qq = 0;
  for (auto &it : mp) {
    int x = it.second;
    pp += (x >> 1);
    qq += (x & 1);
  }
  int ans = (pp / k) << 1;
  qq += (pp % k) << 1;
  if (qq >= k) ans++;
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
