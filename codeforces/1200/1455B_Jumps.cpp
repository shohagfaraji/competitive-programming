#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int x;
  cin >> x;
  int s = 0;
  while (s * (s + 1) < (x << 1) ) s++;
  s += (s * (s + 1) >> 1) == x + 1;
  cout << s;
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

