import javax.swing.*;
import javax.swing.event.*;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
// import java.awt.event.addActionListener;
import java.awt.event.*;

public class SwingBasic {

    // creating frame
    // jFrame called frame of popup app
    // we writing all thing inside the constructor
    public SwingBasic() {
        JFrame jframe = new JFrame(); // we can give directly title on parameter
        jframe.setTitle("This is my first Frame");

        // show dialog box easily
        // JOptionPane.showMessageDialog(jframe, "Count is : " + count);

        // 0️⃣ Button in swing
        JButton jbutton = new JButton("Click-Btn");
        // giving position using setBounds(x,y,width,height);
        jbutton.setBounds(40, 20, 100, 30);

        // 1️⃣ Label in swing
        JLabel jlabel = new JLabel("This is java Label Text");
        // giving position using setBounds(x,y,width,height);
        jlabel.setBounds(40, 60, 200, 30);

        // 2️⃣ JRadioButton
        JRadioButton jradiobutton1 = new JRadioButton("Option 1");
        jradiobutton1.setBounds(40, 100, 100, 20);

        JRadioButton jradiobutton2 = new JRadioButton("Option 1");
        jradiobutton2.setBounds(40, 130, 100, 20);
        // we want at a time one is selected then use ButtonGroup
        ButtonGroup buttonGroup = new ButtonGroup();
        buttonGroup.add(jradiobutton1);
        buttonGroup.add(jradiobutton2);

        // 3️⃣TextField in Swing
        JTextField jTextField = new JTextField();
        jTextField.setBounds(40, 160, 130, 20);
        jTextField.setText("Lokeshwar...");

        // 4️⃣Add Event in button as like awt
        jbutton.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                jlabel.setText("Button is clicked then changed content");
            }
        });

        // 5️⃣ JComboBox : provide dropdown list
        String[] options = { "Option 1", "Option 2", "Option 3" };
        JComboBox<String> jComboBox = new JComboBox<>(options);
        jComboBox.setBounds(40, 190, 100, 30);

        // 6️⃣ JTextArea : but not have scroll so use inside JScrollPanel
        JTextArea jTextArea = new JTextArea();
        jTextArea.setBounds(40, 230, 200, 40);
        jTextArea.setBackground(Color.green);
        jTextArea.setForeground(Color.blue);

        JLabel countDisplay = new JLabel("");
        countDisplay.setBounds(40, 265, 100, 50);

        // button which cound length of textArea words
        JButton countButton = new JButton("Count");
        countButton.setBounds(40, 310, 90, 25);
        countButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                String text = jTextArea.getText();
                String word[] = text.split(" ");
                int count = word.length;
                countDisplay.setText("Word count : " + (count + 1));

                JOptionPane.showMessageDialog(jframe, "Count is : " + count);

            }
        });

        // 7️⃣JScrollPanel : giving scroller when word exceed
        JScrollPane jScrollPane = new JScrollPane(jTextArea);

        // 8️⃣ JPasswordField
        JPasswordField jpasswordField = new JPasswordField();
        jpasswordField.setBounds(40, 340, 100, 30);

        JButton showPass = new JButton("show-Pass");
        showPass.setBounds(40, 370, 130, 30);
        showPass.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                String pass = jpasswordField.getText();
                JOptionPane.showMessageDialog(jframe, "Password is : " + pass);

            }
        });

        // 9️⃣ JCheckBox
        JCheckBox jCheckBox1 = new JCheckBox("Java - 4999 rupee");
        jCheckBox1.setBounds(40, 410, 170, 30);
        JCheckBox jCheckBox2 = new JCheckBox("CotLin 3999 rupee");
        jCheckBox2.setBounds(40, 430, 170, 30);
        JCheckBox jCheckBox3 = new JCheckBox("Python 6999 rupee");
        jCheckBox3.setBounds(40, 450, 170, 30);

        JButton calculate = new JButton("Calculate");
        calculate.setBounds(40, 480, 100, 30);
        calculate.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                float amount = 0;
                if (jCheckBox1.isSelected()) {
                    amount += 4999;
                }
                if (jCheckBox2.isSelected()) {
                    amount += 3999;
                }
                if (jCheckBox3.isSelected()) {
                    amount += 6999;
                }

                JOptionPane.showMessageDialog(jframe, "Total is : " + amount);
            }
        });

        // 🔟 how to get selected value
        String[] names= {"Lokeshwar","Maheshwar","MyLove"};
        JList<String> list = new JList<>(names);
        list.setBounds(40,520,100,50);

        JButton selectBtn = new JButton("Select-btn");
        selectBtn.setBounds(40,580,100,30);
        selectBtn.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e){
                String value = list.getSelectedValue();
                    //  show on popup
                JOptionPane.showMessageDialog(jframe, "Value of list : " + value);
            }
        });


        // 🔟



        // adding button to jFrame
        jframe.add(jbutton);
        // add jlabel to jframe
        jframe.add(jlabel);
        // add JRadioButton in jframe
        jframe.add(jradiobutton1);
        jframe.add(jradiobutton2);
        // add JTextField in jframe
        jframe.add(jTextField);
        // add JComboBox
        jframe.add(jComboBox);
        // add JTextArea
        jframe.add(jTextArea);
        // add JScrollPane
        jframe.add(jScrollPane);
        jframe.add(countButton);
        jframe.add(countDisplay);
        // add password field
        jframe.add(jpasswordField);
        jframe.add(showPass);
        jframe.add(jCheckBox1);
        jframe.add(jCheckBox2);
        jframe.add(jCheckBox3);
        jframe.add(calculate);
        jframe.add(list);
        jframe.add(selectBtn);

        // terminate window listener code
        // jframe.addWindowListener(new WindowAdapter(){
        // @Override
        // public void windowClosing(WindowEvent e){
        // jframe.dispose();
        // }
        // });

        // THESE FUNCTION ARE ALWAYS END OF CONSTRUCTOR
        jframe.setSize(400, 800);
        jframe.setLayout(null);
        jframe.setVisible(true);
        // HOW TO TERMINATE WINDOW as well as COMMAND
        jframe.setDefaultCloseOperation(jframe.EXIT_ON_CLOSE);
    }

    public static void main(String args[]) {
        // invoking constructor
        SwingBasic swing = new SwingBasic();

    }
}
