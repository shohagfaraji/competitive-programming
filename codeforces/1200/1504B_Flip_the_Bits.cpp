#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string a, b;
  cin >> n >> a >> b;
  a.push_back ('0');
  b.push_back ('0');
  int c = 0;
  for (int i = 0 ; i < n ; i++) {
    c += (a[i] == '1') - (a[i] == '0');
    if ((a[i] == b[i]) != (a[i + 1] == b[i + 1]) && c != 0) {
      cout << "NO";
      return;
    }
  }
  cout << "YES";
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
