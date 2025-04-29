#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> lp (n + 1, -1);
  int mn = (1 << 31) - 1;
  for (int i = 0 ; i < n ; i++) {
    int x = a[i];
    if (lp[x] != -1)
      mn = min (mn, i - lp[x] + 1);
    lp[x] = i;
  }
  if (mn == (1 << 31) - 1) {
    cout << -1;
  } else {
    cout << mn;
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
