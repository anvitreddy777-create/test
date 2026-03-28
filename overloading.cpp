// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int Process (double num);
int Process (char letter);
int Process (double num = 3.14151516, int position = 10);
//int Process (double x , int y=5);
int main()
{
    int x;
    float y=12.34;
    x= Process (3.45,12);
    x= Process ('f');
   //x= Process (y);
    
    //cin>> x;
    return 0;
}
int Process (double num)
{
    cout<<"function with double parameyter runs\n";
    return 1;
}
int Process (char letter)
{
    cout<< "function with char parameter runs\n";
    return 2;
}
int Process(double num , int position)
{
    cout<<"function with 2 parameters runs\n";
    return 3;
}
