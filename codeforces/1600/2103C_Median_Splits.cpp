#include<bits/stdc++.h>
using namespace std;

int sc, gc, tot;

bool f (vector<int>&a, int &i, int c, int n, int &k) {
  if (c < 0) return ( (tot & 1) && (i + c >= n) && (a[i + c] > k) );
  return ( (tot & 1) && (i + c < n) && (a[i + c] > k) );
}

int fl (vector<int>&a, int i, int lim, int k) {
  sc = gc = tot = 0;
  while (i < lim) {
    tot++;
    if (a[i] <= k) sc++;
    else gc++;
    if (sc >= gc) {
      if (f (a, i, 1, lim, k) ) return i + 1;
      return i;
    }
    i++;
  }
  return -1;
}

int fr (vector<int>&a, int i, int lim, int k) {
  sc = gc = tot = 0;
  while (i >= lim) {
    tot++;
    if (a[i] <= k) sc++;
    else gc++;
    if (sc >= gc) {
      if (f (a, i, -1, lim, k) ) return i - 1;
      return i;
    }
    i--;
  }
  return -1;
}

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int l = fl (a, 0, n - 2, k);
  int r = fl (a, l + 1, n - 1, k);
  int x = fr (a, n - 1, l + 2, k);
  if (l != -1 && (r != -1 || x != -1) ) {
    cout << "YES";
    return;
  }
  r = fr (a, n - 1, 2, k);
  l = fr (a, r - 1, 1, k);
  x = fl (a, 0, r - 1, k);
  if (r != -1 && (l != -1 || x != -1) ) {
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
