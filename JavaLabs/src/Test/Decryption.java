package Test;
import java.util.*;

public class Decryption {

    Scanner S1=new Scanner(System.in);

    private int N;
    private String OG_message;
    private String Decrypted_message;
    char[] name_arr;
    int[] asciz_arr;

    public Decryption(){
        N =0;
        OG_message ="";
    }

    public Decryption(int n, String message){
        N =n;
        OG_message =message;
        name_arr=new char[OG_message.length()];
        asciz_arr=new int[OG_message.length()];

    }

    public void input(){
        System.out.println("Enter Encrypted message: ");
        OG_message = S1.nextLine();
        System.out.println("Enter the Decryption number: ");
        N= S1.nextInt();
        
        name_arr=new char[OG_message.length()];
        asciz_arr=new int[OG_message.length()];
    }

    public void Encrypt(){
        name_arr=OG_message.toCharArray();
        for (int i=0; i<OG_message.length(); i++) 
            asciz_arr[i]=(int)name_arr[i]-N;

        for (int i=0; i<OG_message.length(); i++) {
            if(asciz_arr[i]>126){
                asciz_arr[i]=(int)name_arr[i]+95;
            }
            name_arr[i]=(char)asciz_arr[i];

        }

        Decrypted_message= new String(name_arr);


    }

    void display(){
        System.out.println("Encrypted Message: "+ OG_message );
        System.out.println("N : " +N);
        System.out.println("Decrypted Message: "+Decrypted_message);
    }

    public static void main(String[] args) {
        Decryption E1 = new Decryption();
        E1.input();
        E1.Encrypt();
        E1.display();

    }

    
}
