#include <stdio.h>
#include <string.h>

int main () {
   char src[40];
   char dest[13]="asdyrasdfgas";
   strncpy(src,dest,12);
   src[12]='\0';
   printf("Final copied string : %s\n", src);
   puts(dest);
   return(0);
}