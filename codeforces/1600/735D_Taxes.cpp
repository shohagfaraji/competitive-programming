#include<bits/stdc++.h>
using namespace std;

bool isPrime (int n) {
  int rt = sqrt (n);
  for (int i = 2 ; i <= rt ; i++) {
    if (n % i == 0) return false;
  }
  return true;
}

void Solve() {
  int n;
  cin >> n;
  if (isPrime (n) ) {
    cout << 1;
  } else if (! (n & 1) ) {
    cout << 2;
  } else if (isPrime (n - 2) ) {
    cout << 2;
  } else {
    cout << 3;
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
