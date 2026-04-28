import java.awt.*;
import java.awt.event.*;

public class canvas{

    canvas(){
        Frame frame=new Frame("AWT canvas");
        frame.add(new awtcanvas());
        frame.setSize(1000,500);
        frame.setVisible(true);
        frame.addWindowListener(new WindowAdapter(){
            @Override
            public void windowClosing(WindowEvent e) {
                frame.dispose();
            }
        });
    }
    public static void main(String str[]){
        new canvas();
    }

    class awtcanvas extends Canvas{
        awtcanvas(){
            setBackground(Color.orange);
        }

        public void paint(Graphics g){
            g.setColor(Color.MAGENTA);
            g.fillRect(501, 0, 150, 100);
        }
    }
}