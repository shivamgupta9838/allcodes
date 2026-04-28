
class Stringbufer{
    public static void main(String args[]){
        StringBuffer str=new StringBuffer();
        char c;
        System.out.println("Enter a string: ");
        try{
            while((c=(char)System.in.read()) != '\n'){
                str.append(c);
            }
        }
        catch(Exception e){}
        // String st=str.toString();
        System.out.println(str);
    }
}