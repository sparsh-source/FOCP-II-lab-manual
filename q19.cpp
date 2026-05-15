#include<iostream>
using namespace std;
int main(){
    int r;
    cout<<"enter limit";
    cin>>r;
    for(int num=2;num<=r;num++){
        bool isPrime=true;
        for(int i=2;i<num;i++){
            if(num%i==0){
                isPrime=false;
                break;
            }
        }
        if(isPrime)
            cout<<"prime numbers are :"<<num<<endl;
    }        
        return 0;
}