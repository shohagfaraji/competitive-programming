#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  map<ll, ll> m;
  ll a, b;
  while (n--) {
    cin >> a >> b;
    m[a] += b;
  }
  ll j = 0;
  for (auto it : m) {
    ll h = it.first * k;
    if (h - j < it.second) {
      cout << "No\n";
      return;
    }
    j += it.second;
  }
  cout << "Yes\n";
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
