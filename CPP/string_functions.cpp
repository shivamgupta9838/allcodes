#include<iostream>
using namespace std;
        //important function= find(), length(), compare(), empty(), insert(), swap(), erase()

int main()
{
    int i; char c;
    string s1("Shivam "), s2("Gupta "), *s3;         //create 3 object of string class

    s1.insert(7,"Shivam");          //insert a string after 7th place     s1.insert(7,s1)   //also valid
    cout<<"1."<<s1<<endl;

    s1.erase(7,6);                  //remove 6 character after 7 place
    cout<<"2."<<s1<<endl;

    s1.assign(s2);                  //assign characters of s2 to s1
    cout<<"3."<<s1<<endl;

    s1="shivam shivam";
    s1.replace(7,6,s2);             //replace 6 character after 7 place from s2
    cout<<"4."<<s1<<endl;

    s1.erase(7,6);                  //erase 6 element after 7 place
    cout<<"5."<<s1<<endl;

    s1.append(s2);                  //attach s2 to s1 string
    cout<<"6."<<s1<<endl;

    s1="Gupta ";
    i=s1.compare(s2);               //return 0 if string are same,  else return 1 or -1
    cout<<"7."<<i<<endl;

    i=s1.length();                  //return length of string
    cout<<"8."<<i<<endl;

    i=s1.empty();                   //return true if string is empty otherwise false
    cout<<"9."<<i<<endl;

    i=s1.find("pta");               //return position of sub string "pta" in s1
    cout<<"10."<<i<<endl;

    i=s1.capacity();                //return capacity of string s1
    cout<<"11."<<i<<endl;

    c=*s1.begin();                  //return a reference of start of string  //doubt
    cout<<"12."<<c<<endl;

    c=*s1.end();                    //return a reference of start of string  //doubt
    cout<<"13."<<c<<endl;                  

    s1="Shivam ";
    s1.swap(s2);                    //swap string s1 and s2
    cout<<"14."<<s1<<s2<<endl;

    s1.swap(s2); 
    i=s1.size();                    //work same as length function
    cout<<"15."<<i<<endl;

    s1.resize(20);                  //change size of string to 20
    i=s1.max_size();
    cout<<"16."<<i<<endl;           //max character taken by string
    return 0;
}