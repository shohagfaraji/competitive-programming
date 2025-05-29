#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  ll oc, ec, mxo, mxe;
  oc = ec = mxo = mxe = 0;
  ll xors = 0;
  for (int i = 0 ; i < n ; i++) {
    ll a;
    cin >> a;
    xors ^= a;
    if (a & 1) {
      mxo = max (mxo, a);
      oc++;
    } else {
      mxe = max (mxe, a);
      ec++;
    }
  }
  if (oc == n || ec == n) {
    cout << -1;
    return;
  }
  if (xors & 1) {
    cout << mxe;
  } else {
    cout << mxo;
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
