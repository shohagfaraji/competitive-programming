#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, int> mp;
  for (int i = 0; i < n; i++) {
    int x; cin >> x;
    mp[x]++;
  }
  int cnt = 0;
  for (auto x : mp) {
    int f = 0;
    for (int j = 0; j <= 31; j++) {
      if ( (1 << j) > x.ff) {
        int ab = abs ( (1 << j) - x.ff);
        if (mp.count (ab) ) {
          if (ab != x.ff)
            f = 1;
          else if (ab == x.ff && x.ss > 1)
            f = 1;
        }
        if (f) break;
      }
    }
    if (!f) cnt += x.ss;
  }
  cout << cnt;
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
