#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    if (i) a[i] += a[i - 1];
  }
  multiset<ll> ms;
  ms.insert (0);
  ll mx = LLONG_MIN;
  for (int i = 0 ; i + 1 < n ; i++) {
    mx = max (mx, a[i] - (*ms.begin() ) );
    ms.insert (a[i]);
  }
  ms.erase (ms.begin() );
  mx = max (mx, a[n - 1] - (*ms.begin() ) );
  ms.insert (a[n - 1]);
  if (mx < a[n - 1]) {
    cout << "YES";
  } else {
    cout << "NO";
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
