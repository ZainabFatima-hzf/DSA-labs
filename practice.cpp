#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"enter text"<<endl;
    getline(cin, str);
    cout<<"enter pattern to search"<<endl;
    string pattern;
    getline(cin, pattern);
    if (pattern.empty()){
        cout<<"pattern is empty"<<endl;
        return 0;
    }
    int position = (int)(str.find(pattern));
    if (position == 0){
        cout<<"pattern found at begining "<<endl;}
    else if(position > 0){
        cout<<"pattern found at position "<<position<<endl;
    }   
    else if(position == (int)(str.size() - pattern.size())){
        cout<<"pattern found at end "<<endl;
    }
    else{
        cout<<"pattern not found"<<endl;
    }
    return 0;
}