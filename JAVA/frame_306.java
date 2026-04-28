import java.awt.*;
import java.awt.event.*;
// import java.awt.event.WindowEvent;

public class frame_306 extends Frame{
    public static void main(String str[]) {
        // Create a new Frame with the title "AWT frames"
        Frame frame = new Frame("AWT frames");

        // Set the size of the Frame to 600x400 pixels
        frame.setSize(600, 400);

        // Make the Frame visible
        frame.setVisible(true);

        // Add a WindowListener to handle the window close operation
        frame.addWindowListener(new WindowAdapter() {
            @Override
            public void windowClosing(WindowEvent e) {
                // Handle the window close operation
                frame.dispose(); // Close the frame
            }
        });
    }
}
