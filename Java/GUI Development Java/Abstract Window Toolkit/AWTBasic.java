
// when using frame and their functions use java.awt.*
import java.awt.*;
// when deal with any events then use inside the awt
// import java.awt.event.WindowAdapter;
// import java.awt.event.WindowEvent;
// import java.awt.event.WindowListener;
// or 
import java.awt.event.*;

//👉 For interface box first we need to create frame of box
//👉 EXTENDS FRAME MEANS all project is basis of GUI
public class AWTBasic {

    // 👉 creating constructor to use invoke components
    public AWTBasic() {
        // A. creating Frame using Frame Class
        Frame frame = new Frame("Hello My first frame");

        // We can also do all component inside the panel
        Panel panel = new Panel();
        System.out.println(panel);

        // 👉 CREATING OBJECT OF INPUTS AND ADD THAT

        // 0️⃣ making textARea
        TextArea textArea = new TextArea("My name is TExtArea");
        textArea.setBounds(20, 160, 200, 50);
        textArea.setBackground(Color.CYAN); // now add in frame

        // 1️⃣ making textField
        TextField textField = new TextField("Hy babe");
        // 2 what is position of button in frame (x,y,ButtonWidth,ButtonHeight)
        textField.setBounds(20, 120, 150, 30);
        textField.setBackground(Color.pink); // now add in frame

        // 2️⃣making label
        Label label = new Label("Hello this is my Label");
        // 2 what is position of button in frame (x,y,ButtonWidth,ButtonHeight)
        label.setBounds(20, 90, 150, 30);
        label.setBackground(Color.yellow);

        // 3️⃣ 1 making button // always below of fram class object
        Button button = new Button("Click Me");
        // 2 what is position of button in frame (x,y,ButtonWidth,ButtonHeight)
        button.setBounds(20, 40, 80, 30); // now add in frame
        // set background of button
        button.setBackground(Color.red);
        // for foreGround // button color
        button.setForeground(Color.white);

        // 👉 make action when clicked to button
        button.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent a) {
                textArea.setText("Button clicked Successfully");
                label.setText("Button clicked Successfully");
                textField.setText("Button clicked SuccessfullY");
            }
        });

        // 4️⃣MAKING CHECKBOX
        Checkbox checkbox1 = new Checkbox("Java");
        checkbox1.setBounds(20, 210, 50, 50);
        Checkbox checkbox2 = new Checkbox("Cotlin");
        // always need where place of frame called setBounds
        checkbox2.setBounds(20, 240, 50, 50); // now add in frame

        // 5️⃣ making Choice
        frame.setLayout(new FlowLayout());
        Choice choice = new Choice();
        choice.add("Option 1");
        choice.add("Option 2");
        choice.add("Option 3");
        // always need where place of frame called setBounds
        choice.setBounds(20, 290, 100, 50); // now add in frame

        // 6️⃣List making
        List list = new List();
        list.add("Item is 1");
        list.add("Item is 2");
        list.add("Item is 3");
        // always need where place of frame called setBounds
        list.setBounds(20, 320, 100, 50); // now add in frame

        // 8️⃣Dialog box in awt (where, dialogFrameName, true)
        Dialog dialog = new Dialog(frame, "Dialog Frame name", true);
        // what to message display
        dialog.add(new Label("Message of Dialog Box"));
        // what is size
        dialog.setSize(200, 100);
        // add where fram.setVisible(true);
        // dialog.setVisible(true);

        //9️⃣ DIALOG HOW TO EXIT
        dialog.addWindowListener(new WindowAdapter(){
            @Override
            public void windowClosing(WindowEvent e){
                dialog.dispose();
                System.out.println("dialogn is closed");
            }
        });



        // EVENTLISTER IN JAVA : AWT (ABSTRACT WINDOW TOOLKIT)
        // 👉 Mouse Listner : when clicked someWhere
        frame.addMouseListener(new MouseAdapter() {
            @Override
            // when clicked
            public void mouseClicked(MouseEvent a) {
                System.out.println("Mouse clicked " + a.getX() + " , " + a.getY());
            }

            // when entered
            public void mouseEntered(MouseEvent e) {
                System.out.println("Mouse enterted to frame");
            }

            // when exited
            public void mouseExited(MouseEvent e) {
                System.out.println("Mouse Exited to frame");
            }
        });

        // 👉 container listener when component removed or added
        // frame.addContainerListener(new ContainerListener() {
        // @Override
        // // for component is added then message
        // public void componentAdded(ContainerEvent e) {
        // System.out.println(e.getComponent() + " Component is added");
        // }

        // // for componenet is removed then message
        // public void componentRemoved(ContainerEvent e) {
        // System.out.println(e.getComponent() + " Component is removed");
        // }
        // });

        // 👉 FocusEvent : where to focus
        // we want to focus on label having two method
        // 1. focusGained, 2.focusLost
        label.addFocusListener(new FocusListener() {
            public void focusGained(FocusEvent e) {
                System.out.println("Focus Gained in label successfully");
            }

            public void focusLost(FocusEvent e) {
                System.out.println("Focus lost in label successfully");
            }
        });

        // 👉 ItemListner : when checked then change state (itemStateChanged()) method
        checkbox1.addItemListener(new ItemListener() {
            public void itemStateChanged(ItemEvent e) {
                if (checkbox1.getState()) {
                    System.out.println("Checkbox 1 is checked");
                } else {
                    System.out.println("Checkbox 1 is unchecked");
                }
            }
        });

        // 👉 keyListner : when typing from keyboard
        textArea.addKeyListener(new KeyListener() {
            public void keyTyped(KeyEvent e) {
                System.out.println("Key typed : " + e.getKeyChar());
            }

            public void keyPressed(KeyEvent e) {
                System.out.println("Key pressed : " + e.getKeyCode());
            }

            public void keyReleased(KeyEvent e) {
                System.out.println("Key released : " + e.getKeyCode());
            }
        });

        // textListener
        textField.addTextListener(new TextListener() {
            // having one function textValueChanged()
            public void textValueChanged(TextEvent e) {
                System.out.println("Text changed : " + textField.getText());
            }
        });

        // 👉 3 but we NEED to add in Frame
        // add button object
        frame.add(button);
        // add label to frame
        frame.add(label);
        // add textField to frame
        frame.add(textField);
        // add textArea to frame
        frame.add(textArea);
        // add checkboc to frame
        frame.add(checkbox1);
        frame.add(checkbox2);
        // add choice to frame
        frame.add(choice);
        // add list to frame
        frame.add(list);
        // add dialog box
        // frame.add(dialog);

        // panel is inside of Frame
        // frame.add(panel);

        // B. set size of frame
        frame.setSize(400, 500);

        // 4 we need to set layout if not then inside componenet take full space
        frame.setLayout(null);

        // C. set visibility
        frame.setVisible(true);
        // for popup dialog
        dialog.setVisible(true);

        // 👉 D. for inserting events in frames then use that
        frame.addWindowListener(new WindowAdapter() {
            @Override
            // HERE DEFINING Events we want

            // 1: it is event of closing window
            public void windowClosing(WindowEvent a) {
                // dispose when clicked close
                frame.dispose();
                System.out.println("Window is closing");
            }

            // event for window open
            public void windowOpened(WindowEvent a) {
                System.out.println("window is opened");
            }

            // event for window minimize
            public void windowIconified(WindowEvent a) {
                System.out.println("Minimize window");
            }
        });

    }

    public static void main(String args[]) {

        // 👉 constructor invoke when creating object of class
        AWTBasic frame = new AWTBasic();
        System.out.println(frame);

    }
}