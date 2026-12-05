#include<iostream>
using namespace std;

template<class T>
T max(T&a,T&b)
{
    if(a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
template<class T>
T min(T&c,T&d)
{
    if(c>d)
    {
        return c;
    }
    else
    {
        return d;
    }
}
template<class T>
void swapval(T&x,T&y)
{
    T temp;
    y=temp;
    x=y;
    x=temp;
}
int main()
{
    cout<<"The max value is:"<<max(2,3)<<endl;
    cout<<"thE max value is:"<<max(2.1,3.1)<<endl;
    cout<<"The min value is:"<<min(5,6)<<endl;
    cout<<"The min value is:"<<min(5.1,6.1)<<endl;
    float x=40, y=50;
    swap(x,y);
    cout<<" "<<x<<" "<<y<<"\n";
    return 0;
}