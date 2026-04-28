
class pattern{
    public static void main(String arg[]){
        loop1: for(int i=0;i<=5;i++){
                for(int k=4;k>=i;k--){
                        System.out.print("\t");}
            loop2: for(int j=0;j<i;j++){
                System.out.print("*\t");
            }
            System.out.println();
        }
    }
}