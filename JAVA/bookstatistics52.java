import java.util.*;

class book{
    int bid;
    String bname;
    Scanner sc;
    page pages[];

    class page{

        int lines[];
        page(int numlines){
            lines=new int[numlines];
        }

        void setlines(){
            for(int i=0;i<lines.length;i++){
                System.out.println("Enter the number of words for line "+(i+1));
                lines[i]=sc.nextInt();
            }
        }
    }
    book(int id,String name,int numpages){
        bid=id;
        bname=name;
        pages=new page[numpages];
        sc=new Scanner(System.in);
        for(int i=0;i<pages.length;i++){
            System.out.println("Enter no. of lines for page "+ (i+1));
            int nlines=sc.nextInt();
            pages[i]=new page(nlines);
            pages[i].setlines();
        }
    }
    public int getnumofwords(){
        int numofwords=0;
        for(int i=0;i<pages.length;i++){
            for(int j=0;j<pages[i].lines.length;j++){
                numofwords+= pages[i].lines[j];
            }
        }
        return numofwords;
    }
}

public class bookstatistics52{
    public static void main(String[] args) {
        book b=new book(1,"oopn book",3);
        int nowords=b.getnumofwords();
        System.out.println("Total words= " +nowords); 
    }
}
