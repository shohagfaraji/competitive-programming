import java.util.Scanner;
import java.lang.Math;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n, m;
            n = in.nextInt();
            m = in.nextInt();
            int A[][] = new int[n][m];
            for(int i = 0 ; i < n ; i++){
                for(int j = 0 ; j < m ; j++){
                    A[i][j] = in.nextInt();
                }
            }
            int ans = -1;
            for(int i = 0 ; i < n ; i++){
                for(int j = 0 ; j < m ; j++){
                    int k = i, l = j, s = 0;
                    while(k >= 0 && k < n && l >= 0 && l < m){
                        s += A[k][l];
                        k--;
                        l--;
                    }
                    int a = i, b = j;
                    while(a >= 0 && a < n && b >= 0 && b < m){
                        s += A[a][b];
                        a++;
                        b--;
                    }
                    int p = i, q = j;
                    while(p >= 0 && p < n && q >= 0 && q < m){
                        s += A[p][q];
                        p--;
                        q++;
                    }
                    int x = i, y = j;
                    while(x >= 0 && x < n && y >= 0 && y < m){
                        s += A[x][y];
                        x++;
                        y++;
                    }
                    s -= A[i][j] * 3;
                    ans = Math.max(s, ans);
                }
            }
            System.out.println(ans);
        }
    }
}
