#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k1, k2;
  cin >> n >> k1;
  queue<int> q1, q2;
  while (k1--) {
    int x;
    cin >> x;
    q1.push (x);
  }
  cin >> k2;
  while (k2--) {
    int x;
    cin >> x;
    q2.push (x);
  }
  int game = 0;
  while (game < 100000) {
    int x = q1.front();
    q1.pop();
    int y = q2.front();
    q2.pop();
    if (x > y) {
      q1.push (y);
      q1.push (x);
    } else {
      q2.push (x);
      q2.push (y);
    }
    game++;
    if (q1.empty() || q2.empty() )
      break;
  }
  if (game >= 100000) {
    cout << -1;
    return;
  }
  cout << game << ' ';
  if (q1.empty() ) cout << 2;
  else cout << 1;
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
