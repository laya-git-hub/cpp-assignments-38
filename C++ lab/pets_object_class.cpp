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
    void getdata(int pid, string n, string a, int ag, string g) 
    {
        pet_id = pid;
        name = n;
        animal = a;
        age = ag;
        gender = g;
    }
    void putdata() 
    {
        cout << "\n--- Pet Details ---" << endl;
        cout << "Pet ID: " << pet_id << endl;
        cout << "Name: " << name << endl;
        cout << "Animal Type: " << animal << endl;
        cout << "Age: " << age << " years" << endl;
        cout << "Gender: " << gender << endl;
    }
};

int main()
{
    Pet pet1, pet2;

    pet1.getdata(201, "Bruno", "Dog", 3, "Male");
    pet2.getdata(202, "Milo", "Cat", 2, "Female");

    pet1.putdata();
    pet2.putdata();

    return 0;
}
