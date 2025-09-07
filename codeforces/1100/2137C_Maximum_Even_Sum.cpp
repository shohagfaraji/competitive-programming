#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b;
  cin >> a >> b;
  if(b & 1) {
      a *= b;
      b = 1;
  } else {
      a *= (b >> 1);
      b = 2;
  }
  a += b;
  if(a & 1) a = -1;
  cout << a;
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
