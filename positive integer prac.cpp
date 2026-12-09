#include<iostream>
using namespace std;
int main()
{
//taking  positive integers and calculate its sum
 int num;
 int sum = 0;
cout<<"Enter a Number:";
cin>>num;
 
 while(num>=0)
 {
 	sum+=num;
    cout<<"Enter a Number:";
   cin>>num;
 }


cout<<"\nSum Is"<<sum<<endl;









return 0;
}
