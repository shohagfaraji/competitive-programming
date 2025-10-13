#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  ll a, x = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> a;
    x += (a == 0);
  }
  cout << (x * n);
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
