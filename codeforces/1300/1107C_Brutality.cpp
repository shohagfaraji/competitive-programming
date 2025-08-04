#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a(n);
  for (int &i : a) cin >> i;
  string s;
  cin >> s;
  long long ans = 0;
  priority_queue<int> pq;
  for (int i = 0; i < n; i++) {
    pq.push (a[i]);
    while (i + 1 < n && s[i] == s[i + 1]) {
      i++;
      pq.push (a[i]);
    }
    int x = m;
    while (!pq.empty() ) {
      if (x > 0) ans += pq.top();
      pq.pop();
      x--;
    }
  }
  cout << ans;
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
