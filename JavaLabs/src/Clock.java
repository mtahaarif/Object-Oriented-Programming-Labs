import javax.swing.*;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.text.SimpleDateFormat;
import java.util.Date;

public class Clock  {
    private String Time;

    Clock(){

    }

    public void startClock(){
        Timer T1 = new Timer(1000, new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                //String dateTime = new Date().toLocaleString();
                Date D1=new Date();
                SimpleDateFormat sfd = new SimpleDateFormat("hh : mm : ss");
                String dateTime=sfd.format(D1);
                System.out.println(dateTime);
                Time = dateTime;
            }
        });

        T1.start();

    }
    public static void main(String[] arg){
        Clock C1=new Clock();
        C1.startClock();
    }
}
