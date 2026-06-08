// Data hiding(set and get)
#include<iostream>
using namespace std;
class student{
    public:
    int rollno;

    void setRollno(int r){
        rollno=r;
    }
    int getRollno(){
       return rollno;
    }
};
int main(){

student ayesha;
ayesha.setRollno(101);
cout<<ayesha.getRollno()<<endl;
student hetvi;
hetvi.setRollno(102);
cout<<hetvi.getRollno();
}
