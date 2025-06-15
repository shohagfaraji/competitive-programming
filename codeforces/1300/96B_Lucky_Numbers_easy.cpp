#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e6 + 5;
vector<ll> v;

void f (ll i, ll ans, ll c7, ll c4) {
  if (i == 15) return;
  if (c4 == c7) v.push_back (ans);
  f (i + 1, ans * 10 + 4, c7, c4 + 1);
  f (i + 1, ans * 10 + 7, c7 + 1, c4);
}

void Solve() {
  ll n;
  cin >> n;
  cout << *lower_bound (v.begin(), v.end(), n) << "\n";
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  f (0, 0, 0, 0);
  sort (v.begin(), v.end());
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
