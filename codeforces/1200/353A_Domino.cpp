#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b (n);
  int f = 0, sum = 0, sum2 = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i] >> b[i];
    sum += a[i];
    sum2 += b[i];
    if ( (a[i] & 1 && ! (b[i] & 1) ) || (! (a[i] & 1) && (b[i] & 1) ) ) {
      f = 1;
    }
  }
  if (! (sum & 1) && ! (sum2 & 1) ) {
    cout << 0;
  } else if ( (sum & 1) && (sum2 & 1) && f) {
    cout << 1;
  } else {
    cout << -1;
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
