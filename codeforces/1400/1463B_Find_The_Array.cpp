#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  ll od = 0, ev = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    if (i & 1) od += a[i];
    else ev += a[i];
  }
  if (ev >= od) {
    for (int i = 0 ; i < n ; i++) {
      if (i & 1) cout << 1 << ' ';
      else cout << a[i] << ' ';
    }
  } else {
    for (int i = 0 ; i < n ; i++) {
      if (i & 1) cout << a[i] << ' ';
      else cout << 1 << ' ';
    }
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
