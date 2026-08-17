package lab9;

public class SavingAccount {
    private double bal;
    private double Annualrate;
    private double monthlyInterest;

    SavingAccount(){
        bal = 0.0;
        Annualrate = 0.0;
        monthlyInterest = 0.0;
    }
    SavingAccount(double b , double a){
        bal = b;
        Annualrate = a;
        monthlyInterest = (b*a)/12;
    }
    SavingAccount(SavingAccount S1){
        bal = S1.bal;
        Annualrate = S1.Annualrate;
        monthlyInterest = S1.monthlyInterest;
    }
    void getBalance(){
        System.out.println("Balance: " +bal);
    }    
    void getMonthlyInterest(){
        monthlyInterest = (bal*Annualrate)/12;
        System.out.println("Monthly Interest: " +monthlyInterest);
    }
    void getAnnualInterest(){
        System.out.println("Annual Interest Rate: " +Annualrate);
    }

    public static void main(String[] argv){
        
    SavingAccount y=new SavingAccount(100,10);
    y.getBalance();
    y.getMonthlyInterest();
    SavingAccount v=new SavingAccount(90,5);
    v.getBalance();
    v.getMonthlyInterest();
    v=y;
    v.getMonthlyInterest();
    SavingAccount j=v;
    j.getBalance();
    j.getMonthlyInterest();
    v.getBalance();
    v.getMonthlyInterest();
    }
}
