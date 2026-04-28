import java.awt.*;
import java.applet.*;

public class textfieldtest extends Applet{
    TextField text1, text2;
    public void init(){
        text1=new TextField(8);
        text2=new TextField(8);
        add(text1);
        add(text2);
        

    }
    public void paint(Graphics g){
        text1.setText("10");
        text2.setText("10");
        int x=0,y=0,z=0;
        g.setColor(Color.blue);
        g.drawString("Input a  number in each box",10,50);
        try{
            x=Integer.parseInt(text1.getText());
            y=Integer.parseInt(text2.getText());
        }
        catch(Exception ex){}
        z=x+y;
        g.drawString(Integer.toString(z), 100, 75);
    }
    public boolean action (Event event,Object object){
        repaint();
        return true;
    }
}