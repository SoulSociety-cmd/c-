#include <bits/stdc++.h>

using namespace std;

int binarysearch(vector <int>a, int n, int target)
{
    int left=0;
    int right=a.size();
    while(left <= right)
    {
        int mid=left+(right-left)/2;
        if(mid == target) return mid;
        else if(mid > target) right=mid-1;
        else left=mid+1;
    }
    return -1;
}
int main()
{
    int n;cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    int target;cin>>target;
    cout<<binarysearch(a,n,target);
}
