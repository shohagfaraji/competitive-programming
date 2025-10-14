#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll k, p, sc = 0, sp = 0, N = LLONG_MAX;
  cin >> k;
  vector<ll> C (k);
  for (ll i = 0; i < k; i++) {
    cin >> C[i];
    sc += C[i];
    C[i] = sc;
  }
  for (ll i = 0; i < k; i++) {
    cin >> p;
    sp += p;
    N = min (N, sp / C[i]);
  }
  cout << N << endl;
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
