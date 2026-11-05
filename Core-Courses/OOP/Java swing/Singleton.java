class mySingleton{
    private static mySingleton obj=null;   //only 1 obj can be created , without any obj creating directly
    private mySingleton(){
        System.out.println("Object created");
    }

    public static mySingleton ObjCreate(){
        if(obj==null)
        obj=new mySingleton();
        else
        System.out.println("Object already created");
        return obj;
    }
    public  void Show(){
        System.out.println("Inside show");
    }
}


public class Singleton {
    public static void main(String[] args) {
        mySingleton m1=mySingleton.ObjCreate();
        m1.Show();
        System.out.println("m1="+m1);
        mySingleton m2=mySingleton.ObjCreate();
        System.out.println("m2="+m2);
    }
    
   
}
