#include<bits/stdc++.h>
using namespace std;
void merge(vector<int>& v, int l, int h){
    int m = l + (h - l) / 2;
    vector<int> f;
    int i = l, j = m + 1;
    while (i <= m && j <= h){
        if (v[i] < v[j])f.push_back(v[i++]);
        else f.push_back(v[j++]);
    }
    while (i <= m){
        f.push_back(v[i++]);
    }
    while (j <= h){
        f.push_back(v[j++]);
    }
    int k = l;
    for (int i = 0; i < f.size(); i++){
        v[k++] = f[i];
    }
}
void mergeSort(vector<int>& v, int l, int h){
    if (l >= h) return;  
    int m = l + (h - l) / 2;
    mergeSort(v, l, m);     
    mergeSort(v, m + 1, h);  
    merge(v, l, h);         
}
int partition(std::vector<int>& v, int l, int h){
    int i = l - 1; 
    int p = v[h];   
    for (int j = l; j < h; j++){
        if (v[j] <= p){ 
            swap(v[++i], v[j]);  
        }
    }
    swap(v[++i], v[h]);
    return i;  
}
void quickSort(std::vector<int>& v, int l, int h){
    if (l < h){
        int p = partition(v, l, h); 
        quickSort(v, l, p - 1);  
        quickSort(v, p + 1, h); 
    }
}
int largestSubarraySum(vector<int>&v){
    int ans=0;
    int maxi=*max_element(v.begin(),v.end());// if all are negative and i had to pick atleast one element
    for(int i=0;i<v.size();i++){
        ans+=v[i];
        if(ans<0)ans=0;
        maxi=max(ans,maxi);
    }
    return maxi;
}
bool binarySearch(vector<int>&v,int target){
    mergeSort(v,0,v.size()-1);
    int l=0;
    int h=v.size()-1;
    while(l<=h){
        int m=l+(h-l)/2;
        if(target==v[m]) return 1; 
        else if(target>v[m])l=m+1;
        else h=m-1; 
    }
    return 0;
}
int main(){

}