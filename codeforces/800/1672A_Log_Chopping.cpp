#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, tot = 0;
  cin >> n;
  while (n--) {
    int x;
    cin >> x;
    tot += (x - 1);
  }
  cout << ( (tot & 1) ? "errorgorn" : "maomao90");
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
