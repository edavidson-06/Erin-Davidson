
#include <iostream>
#include <cstdlib>

class Person {
public:
    std:: string name;
    int age;
    std:: string pronouns;

public:
    Person(std:: string n, int a, std:: string p): name(n),age(a),pronouns(p){}

    //print method -- virtual allows it to be overridden in child class
    virtual void print(std:: ostream& out = std::cout) const {
        out << "Person: " << name << " | " << age << " | " << pronouns << "\n";
    }

    void setName(const std:: string& newName){
        name = newName;

    }

    void setAge(const int newAge){
        age = newAge;
    }

    void setPronounds (const std:: string& newPronouns){
        pronouns = newPronouns;
    }

    void birthday (){ //increase age by 1
        age = age++;
        std:: cout << "Happy birthday! " << name << " is now " << age << " years old!"<< "\n";
    }

};

class Student: public Person{
public: 
    std:: string major;

    using Person :: Person; //brings base constructor into child's scope

    Student(std:: string n, int a, std:: string p, std:: string m) : Person(n,a,p), major(m){}

public:
    void setMajor(const std:: string& newMajor){
        major = newMajor;
        std:: cout << name << " changed majors to " << major << " ! \n";
    }

    void print (std:: ostream& out = std::cout) const override { //override keyword
    out << "Student: " << name << " | " << age << " | " << pronouns << " | " << major<< "\n";
    }


};

int main(){

    Person debby("Debby", 18, "she/her");

    debby.print(); //Person: Debby | 18 | she/her
    debby.birthday(); //Happy birthday! Debby is now 19 years old!
    debby.print(); // Person: Debby | 19 | she/her

    Student nate ("Nate", 20, "He/him", "Biology");
    
    nate.print(); // Student: Nate | 20 | He/him | Biology
    nate.birthday(); // Happy birthday! Nate is now 21 years old!
    nate.setMajor("Computer science"); //Nate changed majors to Computer science ! 
    nate.print(); // Student: Nate | 21 | He/him | Computer science


    return 0;
}