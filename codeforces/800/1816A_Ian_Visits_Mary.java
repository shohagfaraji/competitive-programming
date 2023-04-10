import java.util.*;

public class solveJava {
    static void jump(int x, int y){
        if(x == 1 || y == 1){
            System.out.printf("1\n%d %d\n", x, y);
        } else {
            System.out.printf("2\n1 %d\n", y - 1);
            System.out.printf("%d %d\n", x, y);
        }
    }
    public static void main(String[] args){
        Scanner in = new Scanner(System.in);

        int ts = in.nextInt();
        while(ts-- > 0){
            int x = in.nextInt();
            int y = in.nextInt();
            jump(x, y);
        }
    }
}