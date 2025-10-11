#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<int> s (n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> s[i];
  }
  sort (s.begin() + 1, s.end() );
  int num = 1;
  int l = 1, r = 2;
  for (; r <= n && l < r; r++) {
    if (s[r] - s[l] > m || (r - l + 1) > k) {
      l = r;
      num++;
    }
  }
  cout << num;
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
