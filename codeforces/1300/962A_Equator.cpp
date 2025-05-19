#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, s;
  cin >> n;
  vector<ll> a (n + 1);
  a[0] = s = 0;
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    s += a[i];
    a[i] += a[i - 1];
  }
  s = (s & 1) + (s >> 1);
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] >= s) {
      cout << i;
      return;
    }
  }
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
