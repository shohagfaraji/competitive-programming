#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<int> a (n), b (m), cnt (k + 1), c (4);
  for (int &x : a) cin >> x;
  for (int &x : b) cin >> x;
  for (int x : a) if (x <= k) cnt[x] |= 1;
  for (int x : b) if (x <= k) cnt[x] |= 2;
  for (int x : cnt) c[x]++;
  if (c[1] > k / 2 || c[2] > k / 2 || c[1] + c[2] + c[3] != k) cout << "NO";
  else cout << "YES";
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
