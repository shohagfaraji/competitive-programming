#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int c2 = 0, c3 = 0, c5 = 0, c7 = 0;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '2') {
      c2++;
    } else if (s[i] == '3') {
      c3++;
    } else if (s[i] == '4') {
      c2 += 2;
      c3++;
    } else if (s[i] == '5') {
      c5++;
    } else if (s[i] == '6') {
      c3++;
      c5++;
    } else if (s[i] == '7') {
      c7++;
    } else if (s[i] == '8') {
      c2 += 3;
      c7++;
    } else if (s[i] == '9') {
      c3 += 2;
      c2++;
      c7++;
    }
  }
  while (c7--) cout << 7;
  while (c5--) cout << 5;
  while (c3--) cout << 3;
  while (c2--) cout << 2;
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
