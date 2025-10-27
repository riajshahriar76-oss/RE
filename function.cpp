#include<iostream>
using namespace std;
void printoddNumbers(int a,int b)
{
    for(int i=a;i<=b;i++)
    {
        if(i%2!=0)
        {
            cout<<i<<" ";
        }
    }

}
int main()
{
    int i,j;
    cout<<" enter the start point"<<endl;
    cin>>i;
    cout<<"enter the end point"<<endl;
    cin>>j;
    printoddNumbers(i,j);

}
