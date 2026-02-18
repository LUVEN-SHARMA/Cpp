#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main (){
    vector<int>v1(5);
    vector<int>v2(5,1);
    vector<int>v3(5,2);
    vector<int>v4(5,3);
    vector<int>v5(5,4);
    vector<int>v6(5,5);
    vector<int>v7(5,6);
    vector<vector<int>>vv;
    vv.push_back(v1);
    vv.push_back(v2);
    vv.push_back(v3);
    vv.push_back(v4);
    vv.push_back(v5);
    vv.push_back(v6);
    vv.push_back(v7);
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j< 5; j++)
        {
            cout<<vv[i][j]<<" ";
        }
         cout<<"\n";
    }
    
}