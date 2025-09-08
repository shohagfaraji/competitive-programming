#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b;
  cin >> a >> b;
  if (a > b) swap (a, b);
  if (a == b) {
    cout << 0;
  } else if (b % a) {
    cout << 2;
  } else {
    cout << 1;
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
