#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  ll x = n * a[1] - (n - 1) * a[0];
  x /= (n + 1);
  ll y = a[0] - a[1] + x;
  if (x < 0 || y < 0) {
    cout << "NO";
    return;
  }
  for (int i = 1 ; i <= n ; i++) {
    ll v = x * i + y * (n - i + 1);
    if (v != a[i - 1]) {
      cout << "NO";
      return;
    }
  }
  cout << "YES";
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
