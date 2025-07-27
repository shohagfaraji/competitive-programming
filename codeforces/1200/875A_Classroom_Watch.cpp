#include<bits/stdc++.h>
using namespace std;

int digSum(int num){
  int sum = 0;
  while(num){
    sum += (num % 10);
    num /= 10;
  }
  return sum;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a;
  int m = min(n, 200);
  for (int x = 0 ; x < m ; x++) {
    int y = n - x;
    int s = digSum(y);
    if(s == x)
      a.emplace_back(y);
  }
  reverse(a.begin(), a.end());
  cout << a.size() << '\n';
  for(int &i : a)
    cout << i << ' ';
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
