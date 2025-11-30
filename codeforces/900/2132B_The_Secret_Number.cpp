#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a;
  for (ll i = 10; n / i ; i *= 10) {
    if (n % (i + 1) == 0)
      a.emplace_back (n / (i + 1) );
  }
  int m = a.size();
  cout << m << '\n';
  for (int i = m - 1 ; i >= 0 ; i--)
    cout << a[i] << ' ';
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
