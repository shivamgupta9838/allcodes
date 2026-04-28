import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class awt extends Frame{
    Label firstlabel;
    
    public awt() {
        // Set the layout manager for the frame
        setLayout(new FlowLayout());
        setSize(300, 200);
        setVisible(true);
        setTitle("AWT");

        // Add components to the frame
        Button button1 = new Button("Button 1");
        Button button2 = new Button("Button 2");
        firstlabel=new Label("hgf");
        Checkbox java,python,cpp;
        java=new Checkbox("Java");
        python= new Checkbox("Python");
        cpp=new Checkbox("CPP");
        Font font1=new Font("SansSerif",Font.BOLD,12);
        cpp.setFont(font1);
        
        MenuBar menubar1=new MenuBar();

        Menu filemenu=new Menu("File");
        Menu editmenu=new Menu("Edit");
        Menu pastemenu=new Menu("Paste");
        
        MenuItem item1=new MenuItem("New");
        MenuItem item2=new MenuItem("Open");
        MenuItem item3=new MenuItem("Save");
        MenuItem item4=new MenuItem("Save As");
        MenuItem item5=new MenuItem("Exit");

        MenuItem item6=new MenuItem("Cut");
        MenuItem item7=new MenuItem("Copy");

        MenuItem item8=new MenuItem("Plain text paste");
        MenuItem item9=new MenuItem("Formatted text paste");

        menubar1.add(filemenu);
        menubar1.add(editmenu);

        filemenu.add(item1);
        filemenu.add(item2);
        filemenu.add(item3);
        filemenu.add(item4);
        filemenu.add(item5);

        editmenu.add(item6);
        editmenu.add(item7);
        editmenu.add(pastemenu);
        pastemenu.add(item8);
        pastemenu.add(item9);

        add(button1);
        add(button2);
        // firstlabel.setBounds(70,50,150,50);
        add(firstlabel);
        add(java);
        add(python);
        add(cpp);
        setMenuBar(menubar1);

        item2.addActionListener(e -> {
            JFileChooser chooser = new JFileChooser();
            chooser.showOpenDialog(null);
        });

        addWindowListener(new WindowAdapter() {
            @Override
            public void windowClosing(WindowEvent e) {
                dispose();
            }
        });
    }
}

class menubar{
    public static void main(String str[]) {
        new awt();
    }
}
