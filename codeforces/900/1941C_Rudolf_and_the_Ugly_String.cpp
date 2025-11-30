#include<bits/stdc++.h>
using namespace std;
#define ll long long

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int ans = 0;
  for (int i = 0 ; i + 4 < n ; i++) {
    if (string (s.begin() + i, s.begin() + i + 5) == "mapie") {
      ans++;
      s[i + 2] = '$';
    }
  }
  for (int i = 0 ; i + 2 < n ; i++) {
    ans += (string (s.begin() + i, s.begin() + i + 3) == "map");
    ans += (string (s.begin() + i, s.begin() + i + 3) == "pie");
  }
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
