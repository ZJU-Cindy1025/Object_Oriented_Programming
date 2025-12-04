#include <iostream>
#include <string>
using namespace std;
class Student{
public:
    void setname(string name);
    void setage(int age);
    void setscore(float score);
    void show();
private:
    string name;
    int age;
    float score;
};
void Student::setname(string name){
    this->name = name;
}
void Student::setage(int age){
    this->age = age;
}
void Student::setscore(float score){
    this->score = score;
}
void Student::show(){
    cout<<this->name<<"��������"<<this->age<<"���ɼ���"<<this->score<<endl;
}
int main(){
    Student *pstu = new Student;
    pstu -> setname("�");
    pstu -> setage(16);
    pstu -> setscore(96.5);
    pstu -> show();
    return 0;
}

