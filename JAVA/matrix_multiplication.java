import java.math.*;

class matrix_multiplication {
    public static void main(String[] args) {
        
        int mat1[][]={{1,2,3},{4,5,6},{7,8,9}};
        int mat2[][]={{1,2,3},{4,5,6},{7,8,9}};
        int res[][]= new int[3][3],temp=0;
        
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                for(int k=0;k<3;k++){
                    res[i][j] +=mat1[i][k]*mat2[k][j];
                    // System.out.println(temp);
                }
            }
        }


        for(int[] ret:res){
            for(int i:ret)
                System.out.print(i+" ");
            System.out.println();
        }

    }
}
