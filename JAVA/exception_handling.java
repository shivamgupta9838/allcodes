class exception_handling{
    public static void main(String args[]){
        int a=10;
        int b=5;
        int c=5;
        int x,y;
        try{
            x=a/(b-c);
        }
        catch(ArithmeticException e){
            System.out.println(e.getMessage());
        }
        catch(Exception e){
            System.out.println("Division by zerof");

        }
    }
}