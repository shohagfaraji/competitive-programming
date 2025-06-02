#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> b (n + 1);
  for (int i = 1 ; i <= n ; i++)
    cin >> b[i];
  k = min (k, n);
  int ci = n, l = n;
  for (int i = 1 ; i <= k ; i++) {
    if (b[ci] > n) {
      cout << "NO";
      return;
    }
    int x = n - b[ci];
    ci = (l + x) % n;
    l = ci;
  }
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
