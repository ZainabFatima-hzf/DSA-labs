#include<iostream>
using namespace std;
int main(){
    int arr[100];
    cout<<"enter elemnts for array, -1 for stop"<<endl;
    int n=0;
    for(int i=0;i<100;i++){
        cin>>arr[i];
         n++;
        if(arr[i]==-1){
            break;
        }
    int key;
    cout<<"enter key to search"<<endl;
    cin>>key;
    cout<<"key found at index "<<endl;
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            cout<<i<<" ";            
        }       
    }   
    return 0;
}