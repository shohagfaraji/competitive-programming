#include<bits/stdc++.h>
using namespace std;

int n;

int f (int x) {
  if (x > n) return 0;
  return (f (x * 10) + f ( (x * 10) + 1) ) + 1;
}

void Solve() {
  cin >> n;
  cout << f (1);
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
