#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll f (vector<int>&b, int i, ll tot, int tkn, int ntkn) {
  if (tkn == 0) return tot;
  ll t1 = f (b, i + 1, b[i] * tot, tkn - 1, ntkn);
  if (ntkn > 0) {
    ll t2 = f (b, i + 1, tot, tkn, ntkn - 1);
    t1 = max (t1, t2);
  }
  return t1;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b;
  for (auto &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int i = 0;
  while (i < 4 && a[i] < 0) {
    b.emplace_back (a[i]);
    i++;
  }
  int j = n - 1;
  while (b.size() < 10 && j >= i) {
    b.emplace_back (a[j]);
    j--;
  }
  ll ans = f (b, 0, 1, 5, b.size() - 5);
  cout << ans;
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
