import java.io.*;
import java.util.*;

public class SolveJava {
    static Scanner in;
    static PrintWriter out;

    public void Solve(){
        String s = in.nextLine();
        if(s.equals("a8") || s.equals("a1") || s.equals("h1") || s.equals("h8")){
            System.out.println(3);
        } else if(s.charAt(0) == 'a' || s.charAt(0) == 'h'){
            System.out.println(5);
        } else if(s.charAt(1) == '1' || s.charAt(1) == '8'){
            System.out.println(5);
        } else {
            System.out.println(8);
        }
    }

    public static void main(String[] args) {
        in = new Scanner(System.in);
        out = new PrintWriter(System.out);

        int ts = 1;
        while(ts-- > 0){
            new SolveJava().Solve();
        }

        in.close();
        out.close();
    }
}