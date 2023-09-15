#include<bits/stdc++.h>
using namespace std;

int n, m, x, c;

bool end(char c, int i){
  return (c == 'o' || i == n - 1);
}

void fall(string s[], int n, int m){
  for(int j = 0 ; j < m ; j++){
    c = 0;
    for(int i = 0 ; i < n ; i++){
      if(s[i][j] == '*'){
        c++; s[i][j] = '.';
      }
      if(end(s[i][j], i)){
        if(s[i][j] == 'o' && i == n - 1) x = n - 2;
        else if(i == n - 1) x = i;
        else x = i - 1;
        while(c--) s[x--][j] = '*';
        c = 0;
      }
    }
  }
  for(int i = 0 ; i < n ; i++)
    cout << s[i] << '\n';
}

void Solve(){
  cin >> n >> m;
  string s[n];
  for(int i = 0 ; i < n ; i++){
    cin >> s[i];
  }
  fall(s, n, m);
}

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(0);

  int ts;
  cin >> ts;
  while(ts--){
    Solve();
    cout << '\n';
  }

  return 0;
}
