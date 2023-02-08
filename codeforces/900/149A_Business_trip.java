import java.util.*;
import java.util.Arrays;

public class SolveJava{

    public static void main(String[] args){
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), s = 0;
        n *= -1;
        int a[] = new int[12];
        for(int i = 0 ; i < 12 ; i++){
            int tem = in.nextInt();
            s += tem;
            a[i] = -tem;
        }
        if(n == 0){
            System.out.println(0);
        }
        else if(s < (-1 * n)){
            System.out.println(-1);
        }
        else{
            Arrays.sort(a);
            for(int i = 1 ; i < 12 ; i++){
                a[i] = a[i] + a[i-1];
            }
            for(int i = 0 ; i < 12 ; i++){
                if(a[i] <= n){
                    System.out.println(i+1);
                    break;
                }
            }
        }
    }
}