class comandlineinterpreter{
    public static void main(String arg[]){
        int i;
        String str;
        i=arg.length;
        for(int x=0;x<i;x++){
            str=arg[x];
            System.out.println(str);
        }
    }
}