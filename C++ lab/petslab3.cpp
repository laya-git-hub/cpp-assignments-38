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
    Pet() {
        pet_id = 0;
        name = "Unknown";
        animal = "Not Specified";
        age = 0;
        gender = "Unknown";
        cout << "Default constructor called.\n";
    }

    Pet(int id, string nm, string an, int ag, string gen) {
        pet_id = id;
        name = nm;
        animal = an;
        age = ag;
        gender = gen;
        cout << "Parameterized constructor called.\n";
    }

    Pet(const Pet &p) {
        pet_id = p.pet_id;
        name = p.name;
        animal = p.animal;
        age = p.age;
        gender = p.gender;
        cout << "Copy constructor called.\n";
    }

    void putdata() const {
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
};

int main()
{
    Pet pet1;
    Pet pet2(102, "Bella", "Dog", 5, "Female");
    Pet pet3 = pet2;

    pet1.putdata();
    pet2.putdata();
    pet3.putdata();

    return 0;
}
