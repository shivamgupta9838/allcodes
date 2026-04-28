import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

public class button_event_2 {
    public static void main(String[] args) {
        // Create a frame
        Frame frame = new Frame("Button Event Counting Example");
        Label l1=new Label();

        // Create a button
        Button button = new Button("Click Me");

        // Counter variable
        int clickCount[] = {0};

        // Create an ActionListener for the button
            
        ActionListener actionListener = new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                // This method is called when the button is clicked
                clickCount[0]++;
                l1.setText("Events: " + clickCount[0]);
                System.out.println("Button Clicked! Click count: " + clickCount[0]);
            }
        };

        // Add the ActionListener to the button
        button.addActionListener(actionListener);

        // Add the button to the frame
        frame.add(button);
        frame.add(l1);

        button.setBounds(30, 30, 90, 30);
        l1.setBounds(90, 90, 90, 30);
        // Set frame properties
        frame.setSize(300, 200);
        frame.setLayout(null);
        frame.setVisible(true);

        // Handle closing the frame
        frame.addWindowListener(new java.awt.event.WindowAdapter() {
            public void windowClosing(java.awt.event.WindowEvent windowEvent) {
                System.exit(0);
            }
        });
    }
}
