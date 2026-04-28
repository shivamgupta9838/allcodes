import java.applet.Applet;
import java.awt.Color;
import java.awt.Graphics;

public class drawoval extends Applet {

    public void paint(Graphics g) {
        g.drawOval(20,20,200,120);
        g.setColor(Color.CYAN);
        g.fillOval(70,30,100,100);
        g.fillArc(150,150,100,100,180,180);
    }
}
