 #include<stdio.h>
 #include<conio.h>
 
 int main()
 {
      int max;
      printf("Enter array size:");
      scanf("%d",&max);
      int arr[max];
      printf("Enter array\n");
      for (size_t i = 0; i < max; i++)
      {
          scanf("%d",&arr[i]);
      }
      for (size_t j = 0; j < max; j++)
      {
          printf("%d ",arr[j]);
      }
   return 0;
 }