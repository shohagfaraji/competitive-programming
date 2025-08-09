#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  if (n == 1) {
    cout << 1;
  } else if (n == 2) {
    cout << 2;
  } else if (n == 3) {
    cout << 6;
  } else if (n & 1) {
    cout << n * (n - 1) * (n - 2);
  } else if (! (n & 1) && (n % 3) ) {
    cout << n * (n - 1) * (n - 3);
  } else {
    cout << (n - 1) * (n - 2) * (n - 3);
  }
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
