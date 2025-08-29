#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n % 4 == 0) {
    cout << (n >> 2);
  } else if (n % 4 == 1) {
    n -= 9;
    if (n < 0) {
      cout << -1;
    } else {
      cout << (n >> 2) + 1;
    }
  } else if (n % 4 == 2) {
    n -= 6;
    if (n < 0) {
      cout << -1;
    } else {
      cout << (n >> 2) + 1;
    }
  } else {
    n -= 15;
    if (n < 0) {
      cout << -1;
    } else {
      cout << (n >> 2) + 2;
    }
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
