#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, w, l, x, y;
  cin >> n >> w >> l >> x >> y;
  int a, b;
  vector<double> A, R;
  for (int i = 0; i < n; i++) {
    cin >> a >> b;
    A.push_back (sqrt ( (a - x) * (a - x) + (b - y) * (b - y) ) );
  }
  for (int i = 0; i < n; i++) {
    cin >> a >> b;
    R.push_back (sqrt ( (a - x) * (a - x) + (b - y) * (b - y) ) );
  }
  sort (A.begin(), A.end() );
  sort (R.begin(), R.end() );
  if (A[0] < R[0]) {
    int c = 0;
    while (R[0] > A[c] && c < n) {
      c++;
    }
    cout << "A" << ' ' << c << '\n';
  } else {
    int c = 0;
    while (R[c] < A[0] && c < n) c++;
    cout << "R" << ' ' << c << '\n';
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
