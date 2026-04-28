class student{
    int sid;
    String name;
    public void getdata(int i,String j){
        sid=i;
        name=j;
    }
    protected void print(){
        System.out.println("Id and name are "+ sid+" "+name);
    }
}

class two_classes_27{
    public static void main(String arg[]){
        student st1=new student();
        st1.getdata(1,"Shivam");
        st1.print();
    }
}