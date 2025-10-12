#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve () {
  int n;
  cin >> n;
  vector<int> a = {
    1000, 900, 500, 400,
    100, 90, 50, 40, 10,
    9, 5, 4, 1
  };
  vector<string> b = {
    "M", "CM", "D", "CD",
    "C", "XC", "L", "XL",
    "X", "IX", "V", "IV",
    "I"
  };
  for (int i = 0 ; i < 13 ; i++) {
    while (a[i] <= n) {
      n -= a[i];
      cout << b[i];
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
