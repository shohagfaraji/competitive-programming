import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0) {
            int n = in.nextInt();
            String s = in.next(), t = "";
            for(int i = 0 ; i < n ; i++){
                if(s.charAt(i) == 'L') t += 'L';
                else if(s.charAt(i) == 'R') t += 'R';
                else if(s.charAt(i) == 'U') t += 'D';
                else t += 'U';
            }
            System.out.println(t);
        }

        in.close();
    }
}