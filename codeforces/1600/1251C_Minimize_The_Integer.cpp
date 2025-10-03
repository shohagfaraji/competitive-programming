#include<bits/stdc++.h>
using namespace std;

bool isOdd (char &c) {
  bool f = (c == '1');
  f |= (c == '3');
  f |= (c == '5');
  f |= (c == '7');
  f |= (c == '9');
  return f;
}

void Solve() {
  string s;
  cin >> s;
  queue<char> od, ev;
  for (char &c : s) {
    if (isOdd (c) ) {
      od.push (c);
    } else {
      ev.push (c);
    }
  }
  char odC = '~', evC = '~';
  if (!od.empty() ) {
    odC = od.front();
    od.pop();
  }
  if (!ev.empty() ) {
    evC = ev.front();
    ev.pop();
  }
  char mn = min (odC, evC);
  while (!od.empty() || !ev.empty() ) {
    cout << mn;
    if (odC < evC) {
      if (!od.empty() ) {
        odC = od.front();
        od.pop();
      } else {
        odC = '~';
      }
    } else {
      if (!ev.empty() ) {
        evC = ev.front();
        ev.pop();
      } else {
        evC = '~';
      }
    }
    mn = min (odC, evC);
  }
  mn = min (odC, evC);
  cout << mn;
  if (max (odC, evC) != '~')
    cout << max (odC, evC);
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
