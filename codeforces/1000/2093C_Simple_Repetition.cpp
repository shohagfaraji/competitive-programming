#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll x, k;
  cin >> x >> k;
  if (x == 2 && k == 1 || (k == 2 && x == 1)) {
    cout << "YES";
    return;
  }
  if (x == 1 && k == 1) {
    cout << "NO";
    return;
  }
  if (x & 1) {
    bool p = true;
    ll i = 2;
    while (i * i <= x) {
      if (x % i == 0) {
        p = false;
        break;
      }
      i++;
    }
    if (p && (k == 1) ) {
      cout << "YES";
    } else {
      cout << "NO";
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

