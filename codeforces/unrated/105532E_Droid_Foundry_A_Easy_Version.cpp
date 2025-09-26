#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s, t;
  cin >> s >> n;
  while (n--) {
    cin >> t;
    int j = 0;
    for (int i = 0 ; i < s.size() && j < t.size() ; i++) {
      if (s[i] == t[j]) j++;
    }
    cout << (j == t.size() ? "YES" : "NO") << '\n';
  }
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
