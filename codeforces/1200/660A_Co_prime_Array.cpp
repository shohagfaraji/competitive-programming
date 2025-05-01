#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), ans;
  for (int &i : a) cin >> i;
  for (int i = 0 ; i < n ; i++) {
    ans.emplace_back (a[i]);
    if (i < n - 1) {
      int g = __gcd (a[i], a[i + 1]);
      if (g != 1) ans.emplace_back (1);
    }
  }
  cout << (int) ans.size() - n << '\n';
  for (int x : ans) cout << x << ' ';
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
