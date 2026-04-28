#include<stdio.h>
#include<string.h>

int main()
{
    char list[6][10]={"shivam","parag","raman","srinivas","gopal","rajesh"};
    int i;
    char user[20];
    printf("Enter our name: ");
    scanf("%s",user);
    for (i = 0; i < 6; i++)
    {
        if(stricmp(list[i],user)==0)
        {
            printf("Welcome,you can enter the palace\n"); 
            return 0;
        }
    }
    printf("Sorry,you are a trespasser");
  return 0;
}