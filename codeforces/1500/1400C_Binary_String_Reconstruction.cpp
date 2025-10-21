#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int x;
  cin >> x;
  string t (s.size(), '1');
  for (int i = 0; i < s.size(); i++) {
    if (s[i] == '0') {
      if (i - x >= 0) t[i - x] = '0';
      if (i + x < s.size() ) t[i + x] = '0';
    }
  }
  for (int i = 0; i < s.size(); i++) {
    if (s[i] == '1') {
      bool ck = 0;
      if (i - x >= 0 && t[i - x] == '1') ck = 1;
      if (i + x < s.size() && t[i + x] == '1') ck = 1;
      if (!ck) {
        t = "-1";
        break;
      }
    }
  }
  cout << t;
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
