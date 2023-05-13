import java.util.*;

public class SolveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int q = in.nextInt();
        while(q-- > 0) {
            Long a, b, c;
            a = in.nextLong();
            b = in.nextLong();
            c = in.nextLong();
            System.out.println((a+b+c)/2);
        }

        in.close();
    }
}