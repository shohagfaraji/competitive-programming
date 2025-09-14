#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
  int n, d;
  cin >> n >> d;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int ans = n;
  for (int i = 0 ; i < n ; i++) {
    int cnt = 1;
    for (int j = i + 1 ; j < n ; j++) {
      if (a[j] - a[i] > d) break;
      cnt++;
    }
    int f = n - cnt;
    ans = min (ans, f);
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
