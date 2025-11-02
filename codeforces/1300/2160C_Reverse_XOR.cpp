#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool pal (string &s) {
  int l = 0;
  int r = s.size() - 1;
  while (l <= r) {
    if (s[l] != s[r])
      return false;
    if (s[l] == '1' && s[r] == '1') {
      if (l == r) return false;
    }
    l++;
    r--;
  }
  return true;
}

bool f (string &s) {
  if (pal (s) ) return true;
  for (int i = 0 ; i <= 30 ; i++) {
    s = "0" + s;
    if (pal (s) )
      return true;
  }
  return false;
}

void Solve() {
  int n;
  cin >> n;
  string s = "";
  while (n) {
    s.push_back ( (n & 1) ? '1' : '0');
    n >>= 1;
  }
  reverse (s.begin(), s.end() );
  if (f (s) ) {
    cout << "YES";
  } else {
    cout << "NO";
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
