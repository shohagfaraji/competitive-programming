import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            ArrayList<Integer> a = new ArrayList<>(n);
            for(int i = 0 ; i < n ; i++){
                int t = in.nextInt();
                a.add(t);
            }
            if(n % 2 == 1){
                System.out.println("Mike");
                continue;
            }
            int mn = 0;
            for(int i = 0 ; i < n ; i++){
                if(a.get(i) < a.get(mn)){
                    mn = i;
                }
            }
            System.out.println((mn & 1) == 1 ? "Mike" : "Joe");
        }

        in.close();
    }
}