import java.awt.BorderLayout;
import java.awt.Button;
import java.awt.Canvas;
import java.awt.Color;
import java.awt.Graphics;
import java.awt.Frame;
import java.awt.event.WindowAdapter;
import java.awt.event.WindowEvent;

class borderlayout extends Frame {

    borderlayout() {
        Button button1=new Button("north");
        Button button2=new Button("south");
        Button button3=new Button("east");
        Button button4=new Button("west");
        Button button5=new Button("center");

        add(button1,BorderLayout.NORTH);
        add(button2,BorderLayout.SOUTH);
        add(button3,BorderLayout.EAST);
        add(button4,BorderLayout.WEST);
        add(button5,BorderLayout.CENTER);

        setSize(400, 300);
        setTitle("Canvas Example");
        setBackground(Color.blue);
        // setLayout(new BorderLayout());
        
        
        // button1.setBounds(30,50,23,2);

        // Handle window close event
        addWindowListener(new WindowAdapter() {
            public void windowClosing(WindowEvent we) {
                System.exit(0);
            }
        });

        setVisible(true);
    }

    public static void main(String[] args) {
        new a2();
    }
}
