#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (3);
  cin >> a[0] >> a[1] >> a[2];
  ll i = n / (a[0] + a[1] + a[2]) * 3;
  ll sum = i / 3 * (a[0] + a[1] + a[2]);
  while (sum < n) {
    sum += a[i % 3];
    i++;
  }
  cout << i;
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
