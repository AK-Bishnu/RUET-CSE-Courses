import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;
import javax.swing.JTextField;

import java.awt.*;
import java.awt.event.ActionListener;
import java.awt.event.ActionEvent;

class Myframe extends JFrame implements ActionListener{
    Container c;
    JLabel lblN1=new JLabel("Number 1");
    JLabel lblN2=new JLabel("Number 2");
    Font font=new Font("Arial",Font.BOLD,20);
    Font font2=new Font("Arial",Font.BOLD,30);
    JTextField txtN1=new JTextField();
    JTextField txtN2=new JTextField();
    JButton btnAdd=new JButton("Add");
    JButton btnSub=new JButton("Substract");
    Cursor cursor=new Cursor(Cursor.HAND_CURSOR);
    JLabel lblResult=new JLabel("Result : ");
 

    Myframe(){
        c=getContentPane();
        c.setLayout(null);
        c.setBackground(Color.BLACK);

        lblN1.setBounds(50,50,100,50);
        lblN1.setForeground(Color.cyan);
        c.add(lblN1);
        lblN2.setBounds(50,100,100,50);
        lblN2.setForeground(Color.cyan);
        c.add(lblN2);
        txtN1.setBounds(120,60,100,30);
        txtN1.setBackground(Color.YELLOW);
        txtN1.setForeground(Color.BLACK);
        c.add(txtN1);
        txtN2.setBounds(120,110,100,30);
        txtN2.setBackground(Color.YELLOW);
        txtN2.setForeground(Color.BLACK);
        c.add(txtN2);

        btnAdd.setBounds(50,250,150,40);
        btnAdd.setBackground(Color.YELLOW);
        btnAdd.setForeground(Color.black);
        btnAdd.setFont(font2);
        btnAdd.setCursor(cursor);
        btnAdd.addActionListener(this);
        c.add(btnAdd);
        btnSub.setBounds(250,250,200,40);
        btnSub.setBackground(Color.YELLOW);
        btnSub.setForeground(Color.black);
        btnSub.setFont(font2);
        btnSub.setCursor(cursor);
        btnSub.addActionListener(this);
        c.add(btnSub);

        lblResult.setBounds(100,300,200,40);
        lblResult.setFont(font2);
        lblResult.setForeground(Color.CYAN);
        c.add(lblResult);


    }//end of constructor
    public void actionPerformed(ActionEvent e){
        int a=Integer.valueOf(txtN1.getText());
        int b=Integer.valueOf(txtN2.getText());

        if(e.getSource()==btnAdd){
            lblResult.setText("Result : "+String.valueOf(a+b));
        }else {
            lblResult.setText("Result : "+String.valueOf(a-b));
        }
    }

}
public class Labfinal {
    public static void main(String[] args) {
        Myframe frame=new Myframe();
        frame.setVisible(true);
        frame.setBounds(50, 50, 500, 500);
        frame.setTitle("Welcome to simple calculator");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    }
}
