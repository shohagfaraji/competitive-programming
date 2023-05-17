import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int a[] = new int[3];
            a[0] = in.nextInt();
            a[1] = in.nextInt();
            a[2] = in.nextInt();
            Arrays.sort(a);
            boolean ck = false;
            if(a[0] + a[1] == a[2]){
                ck = true;
            } else if((a[0] == a[1] && a[2] % 2 == 0) || (a[1] == a[2] && a[0] % 2 == 0)){
                ck = true;
            }
            System.out.println(ck ? "YES" : "NO");
        }

        in.close();
    }
}