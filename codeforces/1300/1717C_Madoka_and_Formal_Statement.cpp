#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1), b (n + 1);
  for (int i = 0 ; i < n ; i++)
    cin >> a[i];
  for (int i = 0 ; i < n ; i++)
    cin >> b[i];
  a[n] = a[0], b[n] = b[0];
  for (int i = 0 ; i < n ; i++) {
    if (a[i] > b[i] || (a[i] < b[i] && b[i] - b[i + 1] > 1) ) {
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
