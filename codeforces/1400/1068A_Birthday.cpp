#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, k, l;
  cin >> n >> m >> k >> l;
  if (m > n) {
    cout << -1;
    return;
  }
  ll p = n / m, lf = 0, rt = p, mid;
  while (lf <= rt) {
    mid = lf + ((rt - lf) >> 1);
    if ( (m * mid) - k == l) {
      cout << mid;
      return;
    }
    if ((m * mid) - k > l) {
      rt = mid - 1;
    } else {
      lf = mid + 1;
    }
  }
  if (lf > p) {
    cout << -1;
  } else {
    cout << lf;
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
