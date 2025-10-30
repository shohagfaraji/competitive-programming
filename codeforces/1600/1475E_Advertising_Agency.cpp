#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1000000007;

vector<ll> fact;

ll ModPow (ll a, ll b) {
  ll res = 1;
  while (b) {
    if (b & 1) res = (res * a) % mod;
    a = (a * a) % mod;
    b >>= 1;
  }
  return res;
}

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  sort (a.begin(), a.end() );
  ll s = 0;
  ll en = n - k;
  ll in = 0, out = 0;
  for (int i = 0; i < k; i++)
    if (a[n - 1 - i] == a[en]) in++;
  for (int i = 0; i < n - k; i++)
    if (a[i] == a[en]) out++;
  if (in == 0) {
    cout << 1;
    return;
  }
  ll ans = fact[in + out];
  ans = (ans * ModPow (fact[in], mod - 2) ) % mod;
  ans = (ans * ModPow (fact[out], mod - 2) ) % mod;
  cout << ans;
}


int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  fact.resize (1e5 + 5);
  fact[0] = 1;
  for (int i = 1; i < fact.size() ; i++)
    fact[i] = (fact[i - 1] * i) % mod;
  ll t;
  cin >> t;
  while (t--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
