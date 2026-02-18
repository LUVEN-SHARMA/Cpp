#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
int main(){
    unordered_map<int, int> mp;
    int n;
    cin >> n;
    vector<int>v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
        for(int i=0; i<n; i++){
            mp[v[i]]++;
            for(auto it:mp){
                    cout<<it.first<<" "<<it.second<<endl;
                    return 0;
                }
            }
        }
}