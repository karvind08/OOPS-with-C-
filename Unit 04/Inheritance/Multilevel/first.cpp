#include<iostream>
using namespace std;
class Grand
{
    public:
        void granddisplay(){
            cout<<" Grand Display"<<endl;
        }
};
class Father:public Grand{
     public:
        void fatherdisplay(){
            cout<<" Grand Display"<<endl;
        }
};
class Son:public Father{
    public:
        void sondisplay(){
            cout<<" Grand Display"<<endl;
        }
};
int main()
{
    Grand G1;
    G1.granddisplay();
    Father F1;
    F1.fatherdisplay();
    F1.granddisplay();
    Son S1;
    S1.sondisplay();
    S1.fatherdisplay();
    S1.granddisplay();
}