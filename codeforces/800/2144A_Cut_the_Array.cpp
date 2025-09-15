#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (int a, int b, int c) {
  if (a == b && b == c && c == a)
    return true;
  return (a != b && b != c && c != a);
}

void Solve() {
  int n, s = 0;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) {
    cin >> i;
    s += i;
  }
  int ls = 0, ms = 0;
  for (int i = 0 ; i < n ; i++) {
    ls += a[i], ms = 0;
    for (int j = i + 1 ; j + 1 < n ; j++) {
      ms += a[j];
      int rs = s - ls - ms;
      if (f (ls % 3, ms % 3, rs % 3) ) {
        cout << (i + 1) << ' ' << (j + 1);
        return;
      }
    }
  }
  cout << 0 << ' ' << 0;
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
