#include<iostream>
#include<cstring>
#include<cstring>
using namespace std;

class Student{
	int roll;
	char name[100];
	float cg;
public:
    Student(const char *p){
    	strcpy(name,p);
    }
    Student(){

    }
    Student(int r){
    	roll=r;
    }
    Student(int r,const char *p,float g){
    	roll=r;
    	strcpy(name,p);
    	cg=g;
    }
    ~Student(){
    	roll=0;
    }
    void setroll(int a);
    void setname(const char* p);
    void setcg(float g);
    char* getname();
    int getroll();
    float getcg();
};

void Student::setroll(int a){
	roll=a;
}//Implement the class Student

void Student::setname(const char* p){
	strcpy(name,p);
}
void Student::setcg(float g){
	cg=g;
}
int Student::getroll(){
	return roll;
}
float Student::getcg(){
	return cg;

}
 char* Student::getname(){
	return name;
}


int main()
{
    Student s1;
    Student s2("Karim");
    Student s3(3);
    Student s4(4, "Rahim", 3.52);
    Student s5(5, "Sakib", 3.92);
    s1.setname("Papon");
    s1.setroll(1);
    s1.setcg(4.00);
    s2.setroll(2);
    s2.setcg(3.8);
    s3.setname("Abdul");
    s3.setcg(3.96);
    float avg=(s1.getcg()+s2.getcg()+s3.getcg()+s4.getcg()+s5.getcg())/5;
    cout<<"Student #1"<<endl;
    cout<<"Roll : "<<s1.getroll()<<endl;
    cout<<"Name : "<<s1.getname()<<endl;
    cout<<"CGPA : "<<s1.getcg()<<endl<<endl;

    cout<<"Student #2"<<endl;
    cout<<"Roll : "<<s2.getroll()<<endl;
    cout<<"Name : "<<s2.getname()<<endl;
    cout<<"CGPA : "<<s2.getcg()<<endl<<endl;

    cout<<"Student #3"<<endl;
    cout<<"Roll : "<<s3.getroll()<<endl;
    cout<<"Name : "<<s3.getname()<<endl;
    cout<<"CGPA : "<<s3.getcg()<<endl<<endl;

    cout<<"Student #4"<<endl;
    cout<<"Roll : "<<s4.getroll()<<endl;
    cout<<"Name : "<<s4.getname()<<endl;
    cout<<"CGPA : "<<s4.getcg()<<endl<<endl;

    cout<<"Student #5"<<endl;
    cout<<"Roll : "<<s5.getroll()<<endl;
    cout<<"Name : "<<s5.getname()<<endl;
    cout<<"CGPA : "<<s5.getcg()<<endl<<endl;


    cout<<"Average of CGPA : "<<avg<<endl;
}
