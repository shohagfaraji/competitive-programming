#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b, c;
  cin >> a >> b >> c;
  ll s = a + b + c;
  if (s % 3 == 0) {
    ll x = s / 3;
    ll an = x - a;
    ll bn = x - b;
    if (an < 0 || bn < 0) {
      cout << "NO";
    } else {
      cout << "YES";
    }
  } else {
    cout << "NO";
  }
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


