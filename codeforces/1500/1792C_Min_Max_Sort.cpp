#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1);
  for (int i = 0 ; i < n ; i++) {
    int x; cin >> x;
    a[x] = i + 1;
  }
  if (n == 1) {
    cout << 0;
    return;
  }
  bool f = false;
  int l = n >> 1;
  int r = l + 1 + (n & 1);
  int ans = 0;
  if (n & 1) {
    if (!(a[l] < a[l + 1] && a[l + 1] < a[r])) {
      f = true;
      ans++;
    }
  } else {
    if (a[l] > a[r]) {
      f = true;
      ans++;
    }
  }
  l--, r++;
  while (l >= 1) {
    if (f) {
      ans++;
      l--;
      continue;
    }
    if (!(a[l] < a[l + 1] && a[r - 1] < a[r] && a[l] < a[r])) {
      f = true;
      ans++;
    }
    l--, r++;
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
