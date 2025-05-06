#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int ans = 0;
  int mn = n + 1, x = n + 1;
  while (n--) {
    int t;
    cin >> t;
    if (mn < t && t < x) {
      ans++;
      x = t;
    }
    mn = min (mn, t);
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
