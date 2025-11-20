#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n & 1) {
    cout << 0;
    return;
  }
  if (n == 2) {
    cout << 1;
  } else {
    int x = n / 4;
    cout << x + (n >= 4);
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
