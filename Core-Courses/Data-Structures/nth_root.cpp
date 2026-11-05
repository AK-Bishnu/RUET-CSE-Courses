#include <bits/stdc++.h>
using namespace std;
int main()
{
   int t;
   cin>>t;
   while(t--){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++)
        cin>>v[i];
    sort(v.begin(),v.end());
    vector<int>v2;
    int i=0,j=n-1;
    while(1){
        if(v2.size()==n) break;
        
        v2.push_back(v[j]);
        v2.push_back(v[i]);
        j--;
        i++;
       }
    
    for(auto it:v2) cout<<it<<" ";
        cout<<endl;
}
    return 0;
}
