#include<bits/stdc++.h>
using namespace std;

void Solve() {
  long long d;
  cin >> d;
  if (d == 0) {
    cout << "Y ";
    cout << "0.0 0.0";
    return;
  }
  if (d < 4) {
    cout << "N";
    return;
  }
  double D = sqrt (d * (d - 4) );
  double a = (d + D) / 2.0;
  double b = (d - D) / 2.0;
  cout << fixed << setprecision (10) << "Y ";
  cout << a << ' ' << b;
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
