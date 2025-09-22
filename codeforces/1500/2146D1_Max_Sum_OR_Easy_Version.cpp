#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll l, r;
  cin >> l >> r;
  set<ll> rem;
  for (ll i = l; i <= r; i++)
    rem.insert (i);
  ll p = 1;
  while (p <= r + 1) p <<= 1;
  vector<ll> ans (r + 1, -1);
  for (ll i = r ; i >= 0 ; i--) {
    for (ll pp = p ; pp > 0 ; pp >>= 1) {
      if (rem.find ( (pp - 1) ^ i) != rem.end() ) {
        ans[i] = (pp - 1) ^ i;
        rem.erase ( (pp - 1) ^ i);
        break;
      }
    }
  }
  ll sum = 0;
  for (ll i = 0; i <= r; i++)
    sum += (i | ans[i]);
  cout << sum << '\n';
  for (ll i : ans) cout << i << ' ';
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
