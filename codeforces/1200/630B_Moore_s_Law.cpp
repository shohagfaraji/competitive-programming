#include<bits/stdc++.h>
using namespace std;

long double power (long double a, int b) {
  long double ans = 1.0;
  while (b) {
    if (b & 1)
      ans = ans * a;
    a = a * a;
    b >>= 1;
  }
  return ans;
}

void Solve() {
  int n, t;
  cin >> n >> t;
  long double x = power(1.000000011, t);
  cout << fixed << setprecision(15);
  cout << (n * x);
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
