#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, h, m;
  cin >> n >> h >> m;
  int ans = 12345;
  for (int i = 0; i < n; i++) {
    int hh, mm;
    cin >> hh >> mm;
    int x = h * 60 + m;
    int y = hh * 60 + mm;
    int diff = y - x;
    if (diff < 0) {
      diff += 1440;
    }
    ans = min (ans, diff);
  }
  cout << ans / 60 << " " << ans % 60;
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
