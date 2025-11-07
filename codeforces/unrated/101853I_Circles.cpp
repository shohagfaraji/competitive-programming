#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, d;
  cin >> a >> b >> d;
  printf("%.10lf\n", d / 2.0 * d);
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
