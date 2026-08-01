#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the following size of the array:";
    cin>>n;
    int arr[n];
    cout<<"enter the follwing the array elemnts:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }       
    int kay;
    cout<<"enter the key element to search:"<<endl;         
    cin>>kay;
    for(int i=0;i<n;i++){
        if(arr[i]==kay){
            cout<<"element found at index:"<<i<<endl;
            return 0;
        }
    }
    cout<<"element not found"<<endl;
    return 0;
}