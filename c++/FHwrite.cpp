//app:appeand
//"/t":tab(space)
/*add student
show student
st.1
data
repeat
data found
data not found
fio : we can change it
fstream : we can't change it
*/

#include<iostream>
#include<fstream>

using namespace std;
main()
{
    fstream fio;

    int rno,fee;
    char name[50];

    cout<<"Enter the Roll Number:";
    cin>>rno;

    cout<<"\nEnter the Name:";
    cin>>name;

    cout<<"\nEnter the Fee:";
    cin>>fee;

    fio.open("student.txt",ios::app);
    //ofstream fout("student.txt");

    fio<<rno<<"\t"<<name<<"\t"<<fee<<endl;

    fio.close();
}
