#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool ff (int x) {
  return (x == 0 || x == 1 || x == 2 || x == 5 || x == 8);
}

bool f (int hh, int mm) {
  return (ff (hh % 10) && ff (hh / 10) && ff (mm % 10) && ff (mm / 10) );
}

int rev (int x) {
  if (x == 2) return 5;
  if (x == 5) return 2;
  return x;
}

bool z (int h1, int m1, int &h, int &m) {
  int mm = rev (h1 % 10) * 10 + rev (h1 / 10);
  int hh = rev (m1 % 10) * 10 + rev (m1 / 10);
  return (hh < h && mm < m);
}

void Solve() {
  int h, m;
  string s;
  cin >> h >> m >> s;
  int H = (s[0] - '0') * 10 + (s[1] - '0');
  int M = (s[3] - '0') * 10 + (s[4] - '0');
  while (true) {
    if (f (H, M) ) {
      if (z (H, M, h, m) ) break;
    }
    M++;
    if (M == m) H++, M = 0;
    if (H == h) H = 0;
  }
  if (H < 10) cout << 0;
  cout << H << ':';
  if (M < 10) cout << 0;
  cout << M;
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
