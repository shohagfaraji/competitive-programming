#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, g;
  cin >> n >> g;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  if (a[0] == 0) {
    cout << "NO";
    return;
  }
  for (int i = n - 1; i >= 0; i--) {
    for (int j = i - 1; j >= 0; j--) {
      if (a[i] && b[i] && b[j]) {
        a[j] = 1;
      }
    }
  }
  cout << (a[g - 1] ? "YES" : "NO") << endl;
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
