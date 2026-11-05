
class MyThread extends Thread{
    public void run(){
        System.out.println("My thread is running");
        System.out.println("Name of the thread: "+Thread.currentThread().getName());
    }
}

public class MultitaskingThread {
    public static void main(String[] args) { //main is also the thread ,thread no. 3;
        System.out.println("Name of the thread: "+Thread.currentThread().getName());
        MyThread t1=new MyThread(); //thread no.1
        t1.start();

        MyThread t2=new MyThread();  //thread no. 2
        t2.start();
    }
}
