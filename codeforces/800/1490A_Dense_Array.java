import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            ArrayList<Integer> a = new ArrayList<Integer>(n);
            for(int i = 0 ; i < n ; i++){
                int t = in.nextInt();
                a.add(t);
            }
            int c = 0;
            for(int i = 1 ; i < n ; i++){
                int mn = Math.min(a.get(i-1), a.get(i));
                int mx = Math.max(a.get(i-1), a.get(i));
                while(2 * mn < mx){
                    mn *= 2;
                    c++;
                }
            }
            System.out.println(c);
        }

        in.close();
    }
}