#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll mod = 1e9+7;

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <typename T> using ordered_set = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

ll MMI(ll a, ll b) {
  ll p = 1;
  while(b) {
    if(b & 1)
      p = (p * a) % mod;
    a = (a * a) % mod;
    b >>= 1;
  }
  return p;
}

void update(ll i, ll v, ll &n, vector<ll> &bit) {
  v %= mod;
  while(i <= n) {
    bit[i] = (bit[i] + v) % mod;
    i += (i & (-i));
  }
}

ll query(ll i, vector<ll> &bit) {
  ll s = 0;
  while(i > 0) {
    s = (s + bit[i]) % mod;
    i -= (i & (-i));
  }
  return s;
}

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a(n);
  unordered_map<ll, ll> um;
  for(ll &i : a) {
    cin >> i;
    um[i]++;
  }

  vector<ll> dis;
  for(auto &[e, c] : um)
    dis.emplace_back(e);
  sort(dis.rbegin(), dis.rend());

  ll c = 1;
  unordered_map<ll, ll> g2s;
  for(ll &i : dis) {
    g2s[i] = c;
    c++;
  }

  ordered_set<ll> os;
  vector<ll> bit(n+2, 0);
  for(ll &e : a) {
    update(g2s[e], e, n, bit);

    os.insert(e);
    ll cnt = os.size() - os.order_of_key(e);

    ll ans = MMI(cnt, mod-2) % mod;
    ans = (query(g2s[e], bit) * ans) % mod;
    cout << ans << ' ';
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
