import java.io.*;
import java.util.*;

public class SolveJava{
    public static void main(String args[]){
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt();
        long s = 0, S;
        
        S = (n * (long)(n + 1)) / 2;
        
        int a[] = new int [n];
        
        for(int i = 0 ; i < n-1 ; i++){
            a[i] = in.nextInt();
            s += a[i];
        }
        
        System.out.println(S - s);
    }
}