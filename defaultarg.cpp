#include <iostream>
using namespace std;
void printline(char = '-',int = 15);
int main()
{
    printline();
    printline('!');
    printline('*', 20);
    int i;
    cin>> i;
}
void printline(char ch , int repeatcount)
{
    int i;
    cout<< endl;
    for(i=0;i<repeatcount;i++)
     cout<<ch;
}