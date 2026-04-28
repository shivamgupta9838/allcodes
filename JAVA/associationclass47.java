import java.util.Scanner;

class smartcard{
    int emp_idn;
    public void markattendence(employee e){
        emp_idn=e.getempid();
        System.out.println("Employee "+emp_idn+" is marked present");
    }
    public int getempidn(employee e){
        return e.empid;
    }
}

class employee{
    int empid;
    employee(){
        System.out.println("Enter employee id");
        Scanner sc=new Scanner(System.in);
        this.empid=sc.nextInt();
    }
    int getempid(){
        return empid;
    }
    public void login(smartcard sc){
        int eid=sc.getempidn(this);
        System.out.println("Login successful for employee "+eid);
    }
}

public class associationclass47{
    public static void main(String[] args) {
        System.out.println("Association between employee and smartcard");
        employee e= new employee();
        System.out.println("New empoyee is created");
        smartcard scd=new smartcard();
        scd.markattendence(e);
        e.login(scd);
    }
}