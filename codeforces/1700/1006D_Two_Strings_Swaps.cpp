#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  string s, t;
  cin >> s >> t;
  int ans = 0;
  int m = n >> 1;
  for (int i = 0 ; i < m ; i++) {
    map<char, int> mp;
    mp[s[i]]++;
    mp[s[n - i - 1]]++;
    mp[t[i]]++;
    mp[t[n - i - 1]]++;
    int msz = mp.size();
    if (msz == 4) {
      ans += 2;
    } else if (msz == 3) {
      ans += 1 + (s[i] == s[n - i - 1]);
    } else if(msz == 2) {
      ans += (mp[s[i]] != 2);
    }
  }
  if (n & 1)
    ans += (s[m] != t[m]);
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
