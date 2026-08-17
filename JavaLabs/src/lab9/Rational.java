package lab9;
import Lec.A;
public class Rational{
    private int num;
    private int dem;

    Rational(){
	    num = 0;
	    dem = 0;
	    }
    Rational(int P, int Q){
	    num = P;
	    dem = Q;
	    }
	    Rational add(Rational R2){
	    Rational R3=new Rational();
	        int N1, N2, D1;
	        N1 = num*R2.dem;
            D1 = dem*R2.dem;
            N2 =R2.num*dem;
	        R3.num = N1+N2;
	        R3.dem = D1;
	        return R3;
	
	    }
	        Rational subtract(Rational R2){
	        Rational R3=new Rational();
	        int N1, N2, D1;
	        N1 = num*R2.dem;
            D1 = dem*R2.dem;
	        N2 =R2.num*dem;
	        R3.num = N1-N2;
            R3.dem = D1;
	        return R3;
	
	    }
	    Rational multiply(Rational R2){
	    	Rational R3=new Rational();
	        R3.num = num*R2.num;
	        R3.dem = dem*R2.dem;
	        return R3;
	
	    }
	    Rational divide(Rational R2){
	        Rational R3=new Rational();
	        R3.num = num*R2.dem;
	        R3.dem = dem*R2.num;
	        return R3;
	
	    }
	
	    void print(){
            System.out.println( num+"/"+dem);
	    }
	public static void main(String[] argv){
	    Rational R1=new Rational(2,4);
	    Rational R2=new Rational(2,4);
	    System.out.print("P =");
	    R1.print();
        System.out.print("Q =");
	    R2.print();
	    Rational R3= R1.add(R2);
        System.out.print("sum = ");
	    R3.print();
		A a=new A();
		a.display();

}
}

