#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 2), dr (n + 3, 0);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 1; i <= n; i++) {
    dr[i]++;
    dr[max(i-a[i], 0)]--;
  }
  for (int i = n; i >= 1; i--)
    dr[i] += dr[i + 1];
  for (int i = 1; i <= n; i++)
    cout << (dr[i] > 0) << ' ';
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
