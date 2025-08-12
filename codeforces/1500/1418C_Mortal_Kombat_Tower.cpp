#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> me (n + 1);
  vector<int> him (n + 1);
  me[n] = him[n] = 0;
  for (int i = n - 1 ; i >= 0 ; i--) {
    me[i] = him[i + 1];
    him[i] = me[i + 1] + a[i];
    if (i + 2 <= n) {
      me[i] = min (me[i], him[i + 2]);
      him[i] = min (him[i], me[i + 2] + a[i] + a[i + 1]);
    }
  }
  cout << him[0];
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
