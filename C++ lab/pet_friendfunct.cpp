#include <iostream>
using namespace std;

class Pet
{
private:
    int pet_id;
    string name;
    string animal;
    int age;
    string gender;

public:
    void getdata() 
    {
        cout << "\n Enter Pet ID: ";
        cin >> pet_id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Animal Type: ";
        cin >> animal;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Gender: ";
        cin >> gender;
    }

    void putdata() 
    {
        cout << "\n--- Pet Details ---" << endl;
        cout << "Pet ID: " << pet_id << endl;
        cout << "Name: " << name << endl;
        cout << "Animal Type: " << animal << endl;
        cout << "Age: " << age << " years" << endl;
        cout << "Gender: " << gender << endl;

        if (age > 3)
            cout << "Status: Senior Pet" << endl;
        else
            cout << "Status: Young Pet" << endl;
    }

    friend void CompareAge(Pet p1,Pet p2);
};

void CompareAge(Pet p1,Pet p2)
{
    cout<<"\n COMPARING AGES \n"<<endl;

    if(p1.age>p2.age)
    cout<<p1.name<<" is older than "<<p2.name<<endl;
    else if(p2.age>p1.age)
    cout<<p2.name<<" is older than "<<p1.name<<endl;
    else
    cout<<p1.name<<"and"<<p2.name<<"are of the same age"<<endl;
}

int main()
{
    Pet pet1, pet2;

    cout << "\n \n Enter details for Pet 1:";
    pet1.getdata();
    cout << " \n Enter details for Pet 2:";
    pet2.getdata();

    pet1.putdata();
    pet2.putdata();

    CompareAge(pet1,pet2);

    return 0;
}
