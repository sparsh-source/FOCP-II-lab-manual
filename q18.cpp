#include<iostream>
using namespace std;
int main(){
    string s;
    string reversed="";
    cout<<"enter string :";
    cin>>s;
    /*madam,racecar*/
    int n=s.length();
    bool isPalindrome=true;
    for(int i=0;i<n/2;i++){
        if(s[i]!=s[n-i-1]){
            isPalindrome=false;
            break;
        }
    }
    for(int i=n-1;i>=0;i--){
        reversed+=s[i];
    }
    cout<<"pallindromed string is :"<<reversed<<endl;
    if(isPalindrome){
        cout<<"palindrome";
    }else{
        cout<<"not palindrome";
    }
    return 0;
}