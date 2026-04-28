import java.awt.Canvas;
import java.awt.Color;
import java.awt.Graphics;
import java.awt.Frame;
import java.awt.event.WindowAdapter;
import java.awt.event.WindowEvent;

public class canvas2 extends Frame {
    private MyCanvas canvas;

    public canvas2() {
        canvas = new MyCanvas();
        add(canvas);

        setSize(400, 300);
        setTitle("Canvas Example");
        setBackground(Color.yellow);

        // Handle window close event
        addWindowListener(new WindowAdapter() {
            public void windowClosing(WindowEvent we) {
                System.exit(0);
            }
        });

        setVisible(true);
    }

    public static void main(String[] args) {
        new canvas2();
    }

    // Custom Canvas class
    class MyCanvas extends Canvas {
        public void paint(Graphics g) {
            // Custom drawing on the Canvas
            // setBackground(Color.white);
            g.setColor(Color.RED);
            g.fillRect(50, 50, 100, 100);
            g.setColor(Color.BLUE);
            g.drawLine(50, 50, 150, 150);
        }
    }
}
