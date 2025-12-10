#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n == 1 || n == 3) {
    cout << -1;
  } else if (n & 1) {
    int i = 1;
    while (i + 4 <= n) {
      cout << 3;
      i++;
    }
    cout << "6366";
  } else {
    int i = 1;
    while (i + 2 <= n) {
      cout << 3;
      i++;
    }
    cout << "66";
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
