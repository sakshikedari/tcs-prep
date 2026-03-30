import java.util.*;

public class Main{

    static long fact(int n){
        
        long f=1;

        for(int i=1;i<=n;i++){
            f*=i;
        }
        return f;
    }

    public static void main(String args[]){

        Scanner sc=new Scanner(System.in);

        int n=sc.nextInt();
        int r=sc.nextInt();

        if(r>n){
            System.out.println(0);
        }
        else{
            System.out.println(fact(n)/fact(n-r));
        }
        sc.close();
    }
}
