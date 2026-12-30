#include<iostream>
using namespace std;

int main()
{
int arr[100]={10,20,30,40,50,60};
int n = 6;
int pos ,element;

cout<<"Enter position==> ";
cin>>pos;

cout<<"Enter element==> ";
cin>>element;


for (int i=n;i>=pos;i--){

arr[i]=arr[i-1];


}
arr[pos-1]=element;
n++;

cout<<"Array after inseration==> ";

for(int i=0;i<n;i++)
{

cout<<arr[i]<<" " ;

}

return 0;












}
