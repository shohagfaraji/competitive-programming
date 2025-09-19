#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n + 1), b (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    b[i] = a[i];
    if (i & 1) {
      b[i] <<= 1;
    } else {
      a[i] <<= 1;
    }
  }
  for (int i = 1 ; i <= n ; i++) {
    a[i] += a[i - 1];
    b[i] += b[i - 1];
  }
  while (k--) {
    int l, r;
    cin >> l >> r;
    if (l & 1) {
      cout << (a[r] - a[l - 1]) << '\n';
    } else {
      cout << (b[r] - b[l - 1]) << '\n';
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
