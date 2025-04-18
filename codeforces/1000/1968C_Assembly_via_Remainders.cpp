#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int s = 1131;
  cout << s << " ";
  for (int i = 2 ; i <= n ; i++) {
    int x;
    cin >> x;
    s += x;
    cout << s << " ";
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
