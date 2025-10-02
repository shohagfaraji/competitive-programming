#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  vector<ll> sum (26, 0);
  vector<vector<ll>> cnt (26, vector<ll> (26, 0) );
  for (int i = 0; i < s.size() ; i++) {
    sum[s[i] - 'a']++;
  }
  ll ans = 0;
  for (int i = 0; i < 26; i++) {
    ans = max (ans, sum[i]);
  }
  for (int i = 0; i < s.size() ; i++) {
    sum[s[i] - 'a']--;
    for (int j = 0; j < 26; j++) {
      cnt[s[i] - 'a'][j] += sum[j];
    }
  }
  for (int i = 0; i < 26; i++) {
    for (int j = 0; j < 26; j++) {
      ans = max (ans, cnt[i][j]);
    }
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
