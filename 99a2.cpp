#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    string n;
    cin >> n;
    int i=0;
    while(n[i]!='.')
    {
        i++;
    }
    if(n[i-1]=='9')
    {
        cout<<"GOTO Vasilisa";
    }
    else if(n[i+1]=='0'||n[i+1]=='1'||n[i+1]=='2'||n[i+1]=='3'||n[i+1]=='4')
    {
        for(int j=0;j<i;j++)
        {
            cout << n[j];
        }
    }
    else
    {
        for(int j=0;j<(i-1);j++)
        {
            cout<<n[j];
        }
        cout<<char(int(n[i-1])+1);
    }
    return 0;

}