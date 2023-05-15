import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int n = in.nextInt(), z = 0, o = 0;
        String s = in.next();
        for(int i = 0 ; i < n ; i++){
            if(s.charAt(i) == 'z') z++;
            else if(s.charAt(i) == 'n') o++;
        }
        for(int i = 0 ; i < z+o ; i++){
            if(i < o) System.out.print("1 ");
            if(i >= o) System.out.print("0 ");
        }
        
        in.close();
    }
}