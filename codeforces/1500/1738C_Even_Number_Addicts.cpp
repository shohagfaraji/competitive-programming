#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int a = 0, b = 0;
  while (n--) {
    int x;
    cin >> x;
    if (x & 1) b++;
    else a++;
  }
  int r = b % 4;
  if (r == 2) {
    cout << "Bob";
  } else if (r == 0 || r == 3 || (a & 1) ) {
    cout << "Alice";
  } else {
    cout << "Bob";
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
