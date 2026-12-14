#include<iostream>
using namespace std;
class Grand
{
    public:
        void granddisplay(){
            cout<<" Grand Display"<<endl;
        }
};
class Father:private Grand{
     public:
        void fatherdisplay(){
            cout<<" Father Display"<<endl;
        }
};
class Son:public Father{
    public:
        void sondisplay(){
            cout<<" Son Display"<<endl;
        }
};
int main()
{
    Grand G1;
    G1.granddisplay();
    Father F1;
    F1.fatherdisplay();
    Son S1;
    S1.sondisplay();
}