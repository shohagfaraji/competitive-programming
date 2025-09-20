#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, a, b;
  cin >> n >> a >> b;
  int mn = 1e9 + 1;
  for (int i = 1 ; i <= n / i ; i++) {
    if (n % i == 0 && i >= a && i <= b) {
      mn = min (mn, i);
      break;
    }
    int m = n / i;
    if (n % i == 0 && m >= a && m <= b) {
      mn = min (mn, m);
    }
  }
  cout << (mn != 1e9 + 1 ? mn : -1);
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
