package Lab14;
import java.io.*;
import java.util.*;
public class File  {
    public File(String s) {
    }

    public static void main(String[] args) throws ClassNotFoundException,IOException{
    Scanner S1 = new Scanner(System.in);
    File F1 = new File("inventory.txt");

    try{

        FileOutputStream F3 = new FileOutputStream(String.valueOf(F1));
        DataOutputStream D2 = new DataOutputStream(F3);
    }catch(Exception E1){

    }
    

    
}
}
