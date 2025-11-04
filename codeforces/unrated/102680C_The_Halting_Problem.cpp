#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, s;
  cin >> n >> s;
  vector<int> a (n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  sort (a.begin() + 1, a.begin() + 1 + n);
  int l = 0, f = 0;
  for (int i = 1; i <= n; i++) {
    if (a[i] < l) {
      f = 1;
      break;
    } else l = a[i] + s;
  }
  cout << (f ? "YES" : "NO");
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
