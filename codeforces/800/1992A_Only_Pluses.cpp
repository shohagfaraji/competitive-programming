#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  vector<ll> a (3);
  for (ll &i : a) cin >> i;
  for (int i = 0 ; i < 5 ; i++) {
    sort (a.begin(), a.end() );
    a[0]++;
  }
  cout << (a[0] * a[1] * a[2]);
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
