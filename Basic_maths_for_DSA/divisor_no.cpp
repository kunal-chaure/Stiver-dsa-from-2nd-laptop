#include <iostream>
using namespace std;
int main()
{
int n;
 cout<< "enter the no till you want the divisors of it:-";
 cin>>n;

 for (int i = 1; i <= n; i ++ )

 if (n % i ==0 ){
    cout<<i<<" ";
 }
return 0;
}