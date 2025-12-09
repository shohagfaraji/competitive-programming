#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, c, d;
  cin >> a >> b >> c >> d;
  int f = c - a;
  int f2 = d - b;
  if (a > b)
    swap (a, b);
  if (f > f2)
    swap (f, f2);
  if ( (a + 1) * 2 < b || (f + 1) * 2 < f2)
    cout << "NO";
  else
    cout << "YES";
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
