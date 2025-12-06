#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  int z = -1;
  for (int i = 0; i < n; i++) {
    if (s[i] != 'a') z = i;
  }
  if (z + 1) {
    cout << "YES\n";
    for (int i = 0; i < n; i++) {
      if ( (n - 1 - i) == z) cout << "a";
      cout << s[i];
    }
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
