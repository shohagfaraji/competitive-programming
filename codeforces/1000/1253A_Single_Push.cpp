#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  int l = -1, r = -1, k = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> b[i];
    if (a[i] != b[i]) {
      k = (b[i] - a[i]);
      if (l < 0) {
        l = i;
        r = i;
      } else {
        r = i;
      }
    }
  }
  for (int i = l ; i <= r ; i++)
    a[i] += k;
  if (a == b && k >= 0) {
    cout << "YES";
  } else {
    cout << "NO";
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
