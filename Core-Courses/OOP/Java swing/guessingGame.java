import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;
import javax.swing.JPanel;
import javax.swing.JTextField;
import javax.swing.WindowConstants;

import java.awt.Color;
import java.awt.Container;
import java.awt.Cursor;
import java.awt.Font;
import java.awt.Graphics;
import java.awt.Window;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.util.Random;
import java.util.Scanner;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;

class CirclePanel extends JPanel {
    int radius=100;
    Color c=Color.BLACK;
    public void setBG(Color c){
        this.c=c;
    }
    public void paint(Graphics g){
       
        g.setColor(Color.BLUE);
        g.drawOval(75 - radius / 2, 75 - radius / 2, radius, radius);

        //set background
        g.setColor(c);
        g.fillOval(75 - radius / 2, 75 - radius / 2, radius, radius);
    }
   
}

class gameFrame extends JFrame implements ActionListener{
    int totalAttempt=0,i;
    int []arr=new int[2];
    
    
    Random rand=new Random();
    int number=rand.nextInt(100) +1;

    Container c;
    JLabel chNum=new JLabel("Guess the number between 1 to 100 ");
    JLabel resultlbl=new JLabel();
    JLabel attemptlbl=new JLabel();
    Font font=new Font("Modern fonts",Font.BOLD,20);
    JTextField enterNum=new JTextField();
    JButton btnSubmit=new JButton("Submit");
    Cursor cursor=new Cursor(Cursor.HAND_CURSOR);
    CirclePanel circlePanel=new CirclePanel();//create instance

    JButton newBtn=new JButton("New");
    JButton exitbtn=new JButton("Exit");

    JLabel bestAtmpt=new JLabel();
    JLabel worstAtmpt=new JLabel();

    File file=new File("C:\\Users\\aronn\\OneDrive\\Desktop\\java\\guess.txt");

    public gameFrame(){


        c=getContentPane();
        c.setLayout(null);
        c.setBackground(Color.BLACK);

        //file reading
        try{
            if(file.createNewFile()){
                System.out.println("File Created");
            }else{
                System.out.println("After reading from file");
                System.out.println("Best--Worst");
                Scanner scan=new Scanner(file);
                for(i=0;i<2;i++){
                    arr[i]=scan.nextInt();
                    System.out.print(arr[i]+"    ");
                }
                scan.close();
                System.out.println();
            }

        }catch(Exception ex){
            System.out.println("File reading error");
        }

        //txt setup
        chNum.setFont(font);
        chNum.setForeground(Color.CYAN);
        chNum.setBounds(50,150,500,50);
        c.add(chNum);

        //enter num txt field setup
        enterNum.setBounds(185,200,80,30);
        enterNum.setFont(font);
        enterNum.setBackground(Color.YELLOW);
        enterNum.setForeground(Color.BLACK);
        c.add(enterNum);

        //submit button setup
        btnSubmit.setBounds(175,260,100,30);
        btnSubmit.setBackground(Color.WHITE);
        btnSubmit.setForeground(Color.BLACK);
        btnSubmit.setFont(font);
        btnSubmit.setCursor(cursor);
        btnSubmit.addActionListener(this);
        c.add(btnSubmit);

        //new button setup
        newBtn.setBounds(185+300,20,80,30);
        newBtn.setBackground(Color.MAGENTA);
        newBtn.setFont(font);
        newBtn.setForeground(Color.BLACK);
        newBtn.setCursor(cursor);
        newBtn.addActionListener(this);
        c.add(newBtn);

         //exit button setup
         exitbtn.setBounds(185+300,60,80,30);
         exitbtn.setBackground(Color.MAGENTA);
         exitbtn.setFont(font);
         exitbtn.setForeground(Color.BLACK);
         exitbtn.setCursor(cursor);
         exitbtn.addActionListener(this);
         c.add(exitbtn);

         
        //circle panel setup
        circlePanel.setBounds(150, 320, 150, 150); // Increase size to give space for the circle
        c.add(circlePanel);

        //result lbl
        resultlbl.setBounds(50,450,500,50);
        resultlbl.setFont(font);
        resultlbl.setForeground(Color.CYAN);
        c.add(resultlbl);
        
        attempt();
        bestORworst();
        

    }//end of constructor
    public void bestORworst(){
        //history setup
        bestAtmpt.setText("Best Attempts : "+String.valueOf(arr[0]));
        bestAtmpt.setBounds(185+300, 100+50,300,50);        
        bestAtmpt.setFont(font);
        bestAtmpt.setForeground(Color.CYAN);
        c.add(bestAtmpt);

        worstAtmpt.setText("Worst Attempts : "+String.valueOf(arr[1]));
        worstAtmpt.setBounds(185+300, 150+50,300,50);         
        worstAtmpt.setFont(font);
        worstAtmpt.setForeground(Color.CYAN);
        c.add(worstAtmpt);

    }
    public void attempt(){
        //attempt lbl
        attemptlbl.setBounds(120,50,500,50);
        attemptlbl.setFont(new Font("Arial",Font.BOLD,40));
        attemptlbl.setForeground(Color.ORANGE);
        attemptlbl.setText("Attempt = "+String.valueOf(totalAttempt));
        c.add(attemptlbl);
    }
    void setArray(){
        if(arr[0]==0)
        arr[0]=totalAttempt;
        else
        arr[0]=Math.min(arr[0],totalAttempt);

        arr[1]=Math.max(arr[1],totalAttempt);
    }
    
    @Override
    public void actionPerformed(ActionEvent e){
        if(e.getSource()==btnSubmit){
       try{
            
            
            int enteredNumber=Integer.parseInt(enterNum.getText());
            if(enteredNumber==number){
                totalAttempt++;
                resultlbl.setText("Congratulations ! You have guessed the number.");
               circlePanel.setBG(Color.GREEN);
               repaint();
               attempt();

               setArray();
               bestORworst();
            }else{
                totalAttempt++;
                if(enteredNumber>number)
                resultlbl.setText("Wrong guess ! Decrease your guessing number.");
                else
                resultlbl.setText("Wrong guess ! Increase your guessing number.");
               circlePanel.setBG(Color.RED);
               repaint();
               attempt();
            }

           
       }catch(NumberFormatException ex){
        circlePanel.setBG(Color.RED);
        resultlbl.setText("             Please enter valid number");
        repaint();
        
       }
    }
    
    //file writing
    if(e.getSource()==newBtn||e.getSource()==exitbtn){
        try{
            FileWriter writer=new FileWriter(file);
            //for write in terminal
            System.out.println("After writing in file");
            System.out.println("Best--Worst");
            //for write in file
            for(i=0;i<2;i++){
                writer.write(arr[i]+" ");
                System.out.print(arr[i]+"     ");
            }
            System.out.println();
            
            writer.close();
            if(e.getSource()==exitbtn){
                dispose();
            }
            if(e.getSource()==newBtn){
                circlePanel.setBG(Color.BLACK);
                repaint();
                totalAttempt=0;
                attempt();
                resultlbl.setText(null);
                number=rand.nextInt(100);
            }
        }catch(IOException ex){
            System.out.println("File writing error");
        }
    }

    }//end of action performed

}
public class guessingGame {

    public static void main(String[] args) {
        gameFrame myFrame=new gameFrame();
        myFrame.setVisible(true);
        myFrame.setBounds(50,50,800,600);
        myFrame.setTitle("Welcome to Guessing Game");
       // myFrame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
       myFrame.setDefaultCloseOperation(WindowConstants.DO_NOTHING_ON_CLOSE);
    }
}