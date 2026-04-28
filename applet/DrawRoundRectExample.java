import java.applet.Applet;
import java.awt.Graphics;

public class DrawRoundRectExample extends Applet {

    public void paint(Graphics g) {
        int x = 50;
        int y = 50;
        int width = 200;
        int height = 100;
        int arcWidth = 100;
        int arcHeight = 100;

        // Draw the outline of a rounded rectangle
        g.drawRoundRect(x, y, width, height, arcWidth, arcHeight);
    }
}
