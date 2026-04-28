import java.util.*;

public class constant_variable_datatype_56{
    public static void main(String[] args) {
        
        //integer constants
        int i=10;   //decimal ()
        int j=010;  //octal ('0')
        int k=0x10; //hexadecimal   ('0x')
        int l=0b10; //binary    ('0b')
        int m=01_0; //underscore help in better readability ('_')

        System.out.println(i+"\t"+j+"\t"+k+"\t"+l+"\t"+m+"\n");
        
        //float constants
        float f1 = 25.23f;  // '25.23' is treated as double by java so we need to append 'f' at end
        double f2 = -1.1e-2;

        System.out.println(f1+"\t"+f2+"\n");
        
        //data type

            //integer
            byte b1=21;
            short s1=143;
            int in=23;
            long l1=324;

            //boolean
            boolean bool=true;

            //character
            char ch='d';

            //casting
            int i1=(int)34.34;
            float i2=(float)3e4;
            byte i3= (byte)i1;
            System.out.println(i1+"\t"+i2+"\t"+i3+"\n");

    }
}
