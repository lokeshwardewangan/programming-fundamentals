import java.awt.Button;
import java.awt.Frame;
import java.awt.Label;
import java.awt.TextField;
import java.awt.event.WindowAdapter;
import java.awt.event.WindowEvent;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

public class MyInterface{
    public MyInterface(){
        Frame frame = new Frame();
        frame.setTitle("Addition Program");

        Label h1 = new Label("Enter First Number : ");
        h1.setBounds(100, 60,120, 20);
        
        // making textfield
        TextField t1 = new TextField();
        t1.setBounds(100, 80, 100, 20);

        Label h2 = new Label("Enter Second Number : ");
        h2.setBounds(100, 110,120, 20);

        TextField t2 = new TextField();
        t2.setBounds(100, 130, 100, 20);

        // label show sum
        Label show = new Label();
        show.setBounds(100,150,100,20);
        // button clicked then sum
        Button submit = new Button("Submit");
        submit.setBounds(100, 190, 60, 20);

        submit.addActionListener(new ActionListener() {

            public void actionPerformed(ActionEvent e){
                try{
                    if(t1.getText().isEmpty() || t2.getText().isEmpty()){
                        show.setText("Cannot empty");
                    }
                    else{
                        int n2 = Integer.parseInt(t2.getText());
                        int n1 = Integer.parseInt(t1.getText());
                        show.setText("Sum is : " + (n1+n2));
                    }
                }
                catch(Exception x){
                    System.out.println("Errro occur : " + x);
                    show.setText("Errro occur : ");
                }
            }
                
        });


        frame.setLayout(null);
        frame.add(h1);
        frame.add(t1);
        frame.add(h2);
        frame.add(t2);
        frame.add(show);
        frame.add(submit);

        frame.setSize(400, 500);
        frame.setVisible(true);


        frame.addWindowListener(new WindowAdapter(){
            public void windowClosing(WindowEvent e){
                frame.dispose();
                System.out.println("Closed window");
            }
        });


    }
    public static void main(String args[]){
        MyInterface x = new MyInterface();

        x.getClass();
    }
}
