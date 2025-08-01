#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, s;
  cin >> n >> s;
  int ts = 0;
  vector<int> a (n);
  vector<int> c (3, 0);
  for (int &i : a) {
    cin >> i;
    ts += i;
    c[i]++;
  }
  if (ts > s) {
    for (int &i : a)
      cout << i << ' ';
    return;
  }
  if (s - ts == 1) {
    while(c[0]--) cout << 0 << ' ';
    while(c[2]--) cout << 2 << ' ';
    while(c[1]--) cout << 1 << ' ';
  } else {
    cout << -1;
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
