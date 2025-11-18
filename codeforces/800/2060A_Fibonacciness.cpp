#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, d, e;
  cin >> a >> b >> d >> e;
  int c = d - b;
  int ans, fib = 0;
  fib += (a + b == c);
  fib += (b + c == d);
  fib += (c + d == e);
  ans = fib;
  c = a + b;
  fib = 0;
  fib += (a + b == c);
  fib += (b + c == d);
  fib += (c + d == e);
  ans = max (ans, fib);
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
