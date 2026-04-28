class thre implements Runnable{
    @Override
    public void run(){
        System.out.println(Thread.currentThread().getName());
    }
}

class sahi_h{
    public static void main(String arg[]){
        thre t1= new thre();
        Thread thread1=new Thread(t1);
        thread1.start();
    }
}