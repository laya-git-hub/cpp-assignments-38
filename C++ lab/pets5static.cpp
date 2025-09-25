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
    static int petCount;

public:
    Pet(int id, string n, string a, int ag, string g)
    {
        pet_id = id;
        name = n;
        animal = a;
        age = ag;
        gender = g;
        petCount++;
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

    static void showPetCount()
    {
        cout << "\nTotal Pets Created: " << petCount << endl;
    }
};

int Pet::petCount = 0;

int main()
{
    Pet pet1(101, "Bella", "Dog", 2, "Female");
    Pet pet2(102, "Max", "Cat", 4, "Male");
    Pet pet3(103, "Luna", "Rabbit", 1, "Female");

    pet1.putdata();
    pet2.putdata();
    pet3.putdata();

    Pet::showPetCount();

    return 0;
}
