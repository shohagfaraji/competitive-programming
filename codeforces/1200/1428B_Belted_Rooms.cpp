#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int l = 0, r = 0, z = 0, ans = 0;
  vector<int> v;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '<') l++;
    else if (s[i] == '>') r++;
  }
  if (l && r) {
    z = 0;
    for (int i = 0 ; i < n ; i++) {
      if (s[i] == '-') z++;
      else {
        if (z) v.emplace_back (z);
        z = 0;
      }
    }
    if (z) {
      if (s[0] == '-') {
        v[0] += z;
      } else {
        v.emplace_back (z);
      }
    }
    for (int i = 0 ; i < v.size() ; i++) {
      ans += v[i] + 1;
    }
    cout << ans;
  } else {
    cout << n;
  }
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
