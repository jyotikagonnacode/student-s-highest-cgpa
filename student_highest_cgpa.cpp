#include <iostream>
using namespace std;

    class student {
        char name[50];
        int roll;
        float cgpa;
        public :
        void input(){
            
            cout<<"name";
            cin>>name;
            cout<<"roll";
            cin>>roll;
            cout<<"cgpa";
            cin>>cgpa;
        }
        void display(){
            cout<<name<<endl<<roll<<endl<<cgpa<<endl;
        }
        float getcgpa(){
            return cgpa;
        }
    };
 int main() {
   
     student s[5] ;
     for(int i = 0; i<5;i++){
       
             cout<<"student "<<i+1<<endl;
             s[i].input();
            
         }
     int max = 0;
     for(int i = 0; i<5;i++){
         if(s[i].getcgpa()>s[max].getcgpa()){
             max = i;
             cout<<"student wiht highest cgpa";
             s[max].display();
         }
     
     }
    return 0;
}
