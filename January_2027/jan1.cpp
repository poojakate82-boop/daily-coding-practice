#include<iostream>

using namespace std;

template <typename T>
T findMax(T a,T b,T c)
{
    T max=a;
    
    if(b>max)
    {
        max=b;
    }
    else if(c>max)
    {
        max=c;
    }
    return max;
}
int main()
{
    int a1,a2,a3;
    float b1,b2,b3;
    double c1,c2,c3;
    int ch;
    
    cin>>ch;
    
    switch(ch)
    {
        case 1://Maximum of Three Integers
                cin>>a1>>a2>>a3;
                cout<<""<<findMax(a1,a2,a3);
                break;
        case 2://Maximum of Three Negative Integers
                cin>>a1>>a2>>a3;
                cout<<""<<findMax(a1,a2,a3);
                break;
        case 3://Maximum of Three Float Numbers
                cin>>b1>>b2>>b3;
                cout<<""<<findMax(b1,b2,b3);
                break;
        case 4://Maximum of Three Negative Float Numbers
                cin>>b1>>b2>>b3;
                cout<<""<<findMax(b1,b2,b3);
                break;
        case 5://Maximum of Three Double Numbers
                cin>>c1>>c2>>c3;
                cout<<""<<findMax(c1,c2,c3);
                break;
        case 6://Maximum of Three Negative Double Numbers
                cin>>c1>>c2>>c3;
                cout<<""<<findMax(c1,c2,c3);
                break; 
        default :
                cout<<"Invalid";
                break;
    }
    
}
