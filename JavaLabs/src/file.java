import java.io.*;
import java.util.*;
public class file{

    Scanner S1 = new Scanner(System.in);

    private String id;
    private String name;
    private String stock_quantity;
    private String cost_per_unit;
    private String profit;

    void input(){
        System.out.println("Enter the product name: ");
        name = S1.nextLine();
        System.out.println("Enter the identification number: ");
        id = S1.nextLine();
        System.out.println("Enter the stock quantity: ");
        stock_quantity = S1.nextLine();
        System.out.println("Enter the cost per unit: ");
        cost_per_unit = S1.nextLine();

        profit = ""+(Double.parseDouble(cost_per_unit)*Double.parseDouble(stock_quantity));

    }
    void write(){
        try{
            FileOutputStream F3 = new FileOutputStream(id+".txt");
            DataOutputStream D2 = new DataOutputStream(F3);

            D2.writeChars("Product Name:"+name +"\n");
            D2.writeChars("ID Number:"+id +"\n");
            D2.writeChars("Stock quantity:"+stock_quantity +"\n");
            D2.writeChars("Cost per Unit:"+cost_per_unit +" \n");
            D2.writeChars("Profit: "+profit +" \n");


            D2.close();

        }
        catch (Exception E1){
            System.out.println();

        }

    }
    void modify(){

        Scanner S3 = new Scanner(System.in);
        int option;
        System.out.println("\nEnter ID of product to modify: ");
        id = S1.nextLine();
        read();
        System.out.println("1. Product Name ");
        System.out.println("2. Stock Quantity ");
        System.out.println("3. Cost per unit \n");
        option= S1.nextInt();

        switch (option) {
            case 1:

                System.out.println("Enter the Product Name: ");
                name = S3.nextLine();
                break;

            case 2:

                System.out.println("Enter the Stock Quantity: ");
                stock_quantity = S3.nextLine();
                profit = ""+(Double.parseDouble(cost_per_unit)*Double.parseDouble(stock_quantity));

                break;

            case 3:
                System.out.println("Enter the Cost per Unit: ");
                cost_per_unit = S3.nextLine();
                 profit = ""+(Double.parseDouble(cost_per_unit)*Double.parseDouble(stock_quantity));

                break;

            default:
                S3.close();
                break;
        }
        write();

    }
    void read(){

        String [] arr = new String[5];
        String [] arr1 = new String[5];

        try{
            System.out.println("\nEnter ID of product to read: ");
            id = S1.nextLine();
            FileInputStream F3 = new FileInputStream(id+".txt");
            Scanner S2 = new Scanner(new File(id+".txt"));
            DataInputStream D2 = new DataInputStream(F3);


            for (int i = 0; i < 5; i++){
                arr[i]=S2.nextLine();
                String [] arr2=arr[i].split(":");
                arr1[i] = arr2[1].trim();
            }

            name = arr1[0];
            id= (arr1[1]);
            stock_quantity = (arr1[2]);
            cost_per_unit = (arr1[3]);
            profit = arr1[4];



            D2.close();


        }
        catch (Exception E1){
            System.out.println();

        }



    }

    void display(){
        System.out.println("Product Name: "+name );
        System.out.println("ID Number: "+id );
        System.out.println("Stock quantity: "+stock_quantity);
        System.out.println("Cost per Unit: "+cost_per_unit );
        System.out.println("Profit: "+profit);
    }





    public static void main(String[] args) throws ClassNotFoundException,IOException {

        file F1 = new file();
        F1.input();
        F1.write();
        F1.modify();
        F1.display();

    }
}



