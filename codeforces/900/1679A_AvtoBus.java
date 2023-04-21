import java.util.*;

public class solveJava {
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            Long n = in.nextLong();
            if(n % 2 == 1 || n == 2){
                System.out.println(-1);
            } else{
                if(n % 4 == 0 && n % 6 == 0){
                    System.out.println(n / 6+ " " +n / 4);
                } else{
                    System.out.println((n % 6 == 0 ? n / 6 : n / 6 + 1)+ " " +n / 4);
                }
            }
        }
    }
}