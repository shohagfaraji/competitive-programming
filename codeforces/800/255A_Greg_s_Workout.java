import java.util.*;

public class SolveJava{
    public static void main(String args[]) {
        Scanner in = new Scanner(System.in);
        
        int n = in.nextInt(), x;
        int a[] = new int[3];
        
        for(int i = 0 ; i < n ; i++){
            x = in.nextInt();
            if(i % 3 == 0) a[0] += x;
            else if(i % 3 == 1) a[1] += x;
            else a[2] += x;
        }
        if(a[0] >= a[1] && a[0] >= a[2]){
            System.out.println("chest");
        }
        else if(a[1] >= a[0] && a[1] >= a[2]){
            System.out.println("biceps");
        }
        else System.out.println("back");
    }
}