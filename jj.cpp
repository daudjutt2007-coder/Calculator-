#include <iostream>
using namespace std;
int main()
{
    int a,b;
    char j,op;
    do
    {
        cout<<"Enter the Number :";
        cin>>a;
        cout<<"Enter operators ('+','-','*','/') :";
        cin>>op;
        cout<<"Enter the Number :";
        cin>>b;
        switch(op)
        {
            case'+':
            cout<<"Result"<<a+b<<endl;
            break;
            case'-':
            cout<<"Result"<<a-b<<endl;
            break;
            case'*':
            cout<<"Result"<<a*b<<endl;
            break;
            case'/':
            cout<<"Result"<<a/b<<endl;
            break;
            default:
            cout<<"Invalid Operator"<<endl;
        }
            cout<<"You want to run again"<<endl;
            cout<<"Enter Character :";
            cin>>j;
    }while(j=='y');        
            cout<<"Program Terminated"<<endl;
}