#include <iostream>
using namespace std;
int main()
{
 enum year {
 Jan=1,Feb,Mar,Apr,May,Jun,Jul,Aug,Sep,Oct,Nov,Dec
};
 int i;
 // Traversing the year enum
 for (i = Jan; i <= Dec; i++)
 cout << i << "\t";
 cout<<"\n";
 year month=Apr;
 cout<<Apr<<endl;
 return 0;
}