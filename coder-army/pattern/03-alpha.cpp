#include <bits/stdc++.h>
using namespace std;
int main()
{
    int rows = 5;
    char alpha='a';
    for (int i = 1; i < rows; i++)
    {
        for (int col=0;col<rows;col++){
            cout<<alpha<<" ";
        }
        alpha++;cout<<endl;
    }
}