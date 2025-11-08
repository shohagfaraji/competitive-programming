#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int p = 0;
  for (int i = 0; i < n; i++) {
    if (a[i] != -1) p = i;
  }
  for (int i = 0; i < n; i++) {
    if (a[i] == -1) a[i] = ( (i - p + a[p]) % m + m) % m;
  }
  for (int i = 0; i < n; i++) {
    cout << a[i] << ' ';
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
