#include<iostream>
using namespace std;

int main()
{
int arr[20]={10,20,30,40,50,60};

int n = 6;
int pos ,element;

cout<<"Enter position==> ";
cin>>pos;


for(int i = pos-1; i<n-1; i++){
arr[i]=arr[i+1];

}
n--;
cout<<"array after deletion";

for(int i=0;i<n;i++)
{

cout<<arr[i]<<" " ;

}

return 0;



}
