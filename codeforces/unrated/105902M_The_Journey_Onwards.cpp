#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> x >> y;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  a.emplace_back (0);
  sort (a.begin(), a.end() );
  int ans = 0, f = 0;
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] - a[i - 1] <= x)
      continue;
    if (a[i] - a[i - 1] <= y) {
      ans++;
    } else {
      f = 1;
      break;
    }
  }
  cout << (f ? -1 : ans);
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
