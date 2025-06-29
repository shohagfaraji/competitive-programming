#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  int k;
  cin >> s >> k;
  int sf, cc, ch;
  sf = cc = ch = 0;
  for (char &c : s) {
    cc += (c == '?');
    sf += (c == '*');
    ch += bool (isalpha (c) );
  }
  if ( (ch < k && sf == 0) ) {
    cout << "Impossible";
    return;
  }
  if ( (ch - sf - cc) > k) {
    cout << "Impossible";
    return;
  }
  string ans = "";
  int n = s.size();
  int mn = ch - sf - cc;
  if (sf) {
    int x = k - mn;
    for (int i = n - 1 ; i >= 0 ; i--) {
      if (s[i] == '?') {
        i--;
        continue;
      }
      if (isalpha (s[i]) ) {
        ans += s[i];
      } else if (s[i] == '*') {
        ans += string (x, s[i - 1]);
        x = 0;
        i--;
      }
    }
  } else {
    int rmv = ch - k;
    for (int i = n - 1 ; i >= 0 ; i--) {
      if (s[i] == '?') {
        if (rmv) rmv--, i--;
        continue;
      }
      ans += s[i];
    }
  }
  reverse (ans.begin(), ans.end() );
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
