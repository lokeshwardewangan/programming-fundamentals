import javax.swing.*;

public class SumCalculator {
    public static void main(String[] args) {
        // Create JFrame
        JFrame frame = new JFrame("Sum Calculator");
        frame.setSize(300, 200);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setLayout(null);

        // Create first number label and text field
        JLabel num1Label = new JLabel("Number 1:");
        num1Label.setBounds(50, 30, 70, 30);
        JTextField num1Field = new JTextField();
        num1Field.setBounds(130, 30, 100, 30);

        // Create second number label and text field
        JLabel num2Label = new JLabel("Number 2:");
        num2Label.setBounds(50, 70, 70, 30);
        JTextField num2Field = new JTextField();
        num2Field.setBounds(130, 70, 100, 30);

        // Create calculate button
        JButton calculateButton = new JButton("Calculate");
        calculateButton.setBounds(100, 110, 100, 30);
        calculateButton.addActionListener(e -> {
            // Get the numbers entered by the user
            double num1 = Double.parseDouble(num1Field.getText());
            double num2 = Double.parseDouble(num2Field.getText());

            // Calculate the sum
            double sum = num1 + num2;

            // Display the result in a dialog box
            JOptionPane.showMessageDialog(frame, "Sum: " + sum);
        });

        // Add components to the frame
        frame.add(num1Label);
        frame.add(num1Field);
        frame.add(num2Label);
        frame.add(num2Field);
        frame.add(calculateButton);

        // Make the frame visible
        frame.setVisible(true);
    }
}
