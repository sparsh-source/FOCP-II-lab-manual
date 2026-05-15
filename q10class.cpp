#include<iostream>
using namespace std;
class leap{
    char v;
    public:
    void input(){
        cout<<"enter the number of days :";
        cin>>v;
    }
    void check(){
        if(v%5==0){
            cout<<"it is a leap year";
        }else{
            cout<<"year is not leap";
        }
    }
};
int main(){
    leap obj;
    obj.input();
    obj.check();
    return 0;
}