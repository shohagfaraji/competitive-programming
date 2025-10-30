#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  ll c = 0;
  bool ck = 0;
  for (int i = 1 ; i <= n ; i++) {
    ll a;
    cin >> a;
    if (a == i) {
      ck = 1;
    } else {
      if (ck && !c) {
        c++;
        ck = 0;
      }
      else if (ck && c) c++;
      else if (!ck && !c) c++;
    }
  }
  if (c <= 1) cout << c;
  else cout << 2;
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
