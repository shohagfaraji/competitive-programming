#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  set<int> s;
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    int x; cin >> x;
    if (s.find (x) != s.end() ) {
      ans += 1;
      s.erase (x);
    } else {
      s.insert (x);
    }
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

