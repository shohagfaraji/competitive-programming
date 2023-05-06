import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int n, m, r, c;
            n = in.nextInt();
            m = in.nextInt();
            r = in.nextInt();
            c = in.nextInt();
            char C[][] = new char[n][m];
            int ck = 0;
            for(int i = 0 ; i < n ; i++){
                C[i] = in.next().toCharArray();
                int j = 0;
                while(ck == 0 && j < C[i].length){
                    if(C[i][j] == 'B'){
                        ck = 1;
                        break;
                    }
                    j++;
                }
            }
            if(ck == 0){
                System.out.println(-1);
            } else if(C[r - 1][c - 1] == 'B'){
                System.out.println(0);
                ck = 0;
            } else {
                for(int i = 0 ; i < n ; i++){
                    if(C[i][c - 1] == 'B'){
                        ck = 0;
                        break;
                    }
                }
                if(ck == 1){
                    for(int j = 0 ; j < m ; j++){
                        if(C[r - 1][j] == 'B'){
                            ck = 0;
                            break;
                        }
                    }
                }
                if(ck == 0){
                    System.out.println(1);
                }
            }
            if(ck == 1){
                System.out.println(2);
            }
        }
        in.close();
    }
}