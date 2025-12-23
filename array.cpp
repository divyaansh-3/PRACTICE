#include<iostream>
using namespace std;
int main(){
    int last=0;
    int a[10];
    cout<<"enter the elements of your array: ";
    for(int i=0;i<10;i++){
        cin>>a[i];
    }
    cout<<endl<<"your array is: ";
    for(int i=0;i<10;i++){
        cout<<a[i]<< " ";
    }
    for(int i=0;i<9;i++){
        if(a[i]==a[i+1] && last!=a[i]){
            cout<<endl<<a[i]<< " has a duplicate";

        }
    }
    int i=0;
    while(i<9){
        if(a[i]==a[i+1]){
            int j=i+1;
            while(a[j]==a[i]){
                j++;
            }
            cout<<endl<<a[i]<<" has "<<j-i<<" duplicates";
            i=j-1;
        }
        else{
            i++;
        }
    }
}