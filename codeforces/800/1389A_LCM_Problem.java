import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int l, r;
            l = in.nextInt();
            r = in.nextInt();
            if(l == 1){
                System.out.println(l+" "+r);
            } else if (l * 2 <= r) {
                System.out.println(l+" "+(2*l));
            } else {
                System.out.println("-1 -1");
            }
        }
    }
}