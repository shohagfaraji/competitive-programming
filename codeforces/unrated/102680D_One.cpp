#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool isPrime (int &n) {
  for (int i = 2 ; i * i <= n ; i++) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}

void Solve() {
  int n;
  cin >> n;
  if (n == 1) {
    cout << "Neither";
    return;
  }
  if (isPrime (n) ) {
    cout << "Prime";
  } else {
    cout << "Composite";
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
