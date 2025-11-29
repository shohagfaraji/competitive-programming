#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f(const string &s) {
  int n = s.size();
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'R') {
      if (i+1 >= n || s[i+1] != 'B') return false;
    }
  }
  return true;
}

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  if (f(s)) {
    cout << "YES";
    return;
  }
  for (int i = 0 ; i+1 < n ; i++) {
    string t = s;
    swap(t[i], t[i+1]);
    if (f(t)) {
      cout << "YES";
      return;
    }
  }
  cout << "NO";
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
