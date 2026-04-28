import java.awt.*;
import java.awt.event.*;

public class button_event_327 {

    private Handlebutton button;
    private int numClicks = 0;
    private Label messageLabel;

    public button_event_327() {
        // Create a frame
        Frame frame = new Frame("AWT button event");

        // Create a button
        button = new Handlebutton("Click Me");
        messageLabel = new Label();

        frame.add(button);
        frame.add(messageLabel);

        button.setBounds(30, 30, 90, 30);
        messageLabel.setBounds(90, 90, 90, 30);
        messageLabel.setText("Events: " + numClicks++);

        frame.setSize(400, 350);
        frame.setLayout(null); // Using null layout for manual placement
        frame.setVisible(true);

        frame.addWindowListener(new WindowAdapter() {
            @Override
            public void windowClosing(WindowEvent e) {
                frame.dispose();
                System.exit(0);
            }
        });
    }

    public static void main(String str[]) {
        new button_event_327();
    }

    class Handlebutton extends Button {
        Handlebutton(String label) {
            super(label);
            enableEvents(AWTEvent.ACTION_EVENT_MASK);
        }

        @Override
        protected void processActionEvent(ActionEvent event) {
            messageLabel.setText("Events: " + numClicks++);
            super.processActionEvent(event);
        }
    }
}
