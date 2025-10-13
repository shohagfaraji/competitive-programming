#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a;
  for (int i = 1; i <= n * 2 ; i++) {
    int x;
    cin >> x;
    a.emplace_back (x);
  }
  sort (a.begin(), a.end() );
  cout << abs (a[n] - a[n - 1]);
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
