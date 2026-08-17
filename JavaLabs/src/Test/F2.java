package Test;


public class F2 {
    public static void main(String[] args) {
        String name="Hello";
        String encrypted="";
        char[] name_arr=new char[name.length()];
        int[] asciz_arr=new int[name.length()];
        name_arr=name.toCharArray();
    
        for (int i=0; i<name.length(); i++) 
            asciz_arr[i]=(int)name_arr[i]+3;

        for (int i=0; i<name.length(); i++) 
            name_arr[i]=(char)asciz_arr[i];

            encrypted= new String(name_arr);

            System.out.println(name_arr);
            System.out.println(encrypted);


        
    }


    
} 
