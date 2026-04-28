import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

public class KeyEventDemo extends JFrame implements KeyListener {

    JLabel label;

    public KeyEventDemo() {
        setTitle("Key Event Demo");
        setSize(400, 200);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setLocationRelativeTo(null); // center window

        label = new JLabel("Press any key...", SwingConstants.CENTER);
        label.setFont(new Font("Arial", Font.BOLD, 18));

        add(label);
        addKeyListener(this);  // Attach KeyListener to JFrame
        setFocusable(true);    // Ensure JFrame can receive key events

        setVisible(true);
    }

    @Override
    public void keyPressed(KeyEvent e) {
        setTitle("Key Pressed: " + e.getKeyChar());
    }

    @Override
    public void keyReleased(KeyEvent e) {
        setTitle("Key Released: " + e.getKeyChar());
    }

    @Override
    public void keyTyped(KeyEvent e) {
        setTitle("Key Typed: " + e.getKeyChar());
    }

    public static void main(String[] args) {
        SwingUtilities.invokeLater(() -> new KeyEventDemo());
    }
}
