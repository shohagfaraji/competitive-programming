#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.rbegin(), a.rend() );
  ll ans = 0;
  for (int i = 0 ; i < n ; i++) {
    if (i & 1) {
      if (a[i] & 1) ans -= a[i];
    } else {
      if ( (a[i] & 1) == 0) ans += a[i];
    }
  }
  if (ans > 0) {
    cout << "Alice";
  } else if (ans < 0) {
    cout << "Bob";
  } else {
    cout << "Tie";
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
