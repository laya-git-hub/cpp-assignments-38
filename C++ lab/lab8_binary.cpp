#include <iostream>
using namespace std;

class Pet {
    int pet_id;
    string name;
    string animal;
    int age;
    string gender;

public:
    Pet(int id = 0, string n = "Unknown", string a = "Not Specified", int ag = 0, string g = "Unknown") {
        pet_id = id;
        name = n;
        animal = a;
        age = ag;
        gender = g;
    }

   

    void showPet() {
        cout << "\n--- Pet Details ---\n";
        cout << "ID: " << pet_id 
             << "\nName: " << name
             << "\nAnimal: " << animal
             << "\nAge: " << age
             << "\nGender: " << gender << endl;
    } 
    
    int operator-(const Pet &p) {
        return abs(this->age - p.age);
    }

    string getName() {
        return name;
    }
};

int main() {
    Pet pet1(101, "Bella", "Dog", 5, "Female");
    Pet pet2(102, "Max", "Dog", 2, "Male");

    cout << "Pet 1:";
    pet1.showPet();

    cout << "Pet 2:";
    pet2.showPet();

    int diff = pet1 - pet2;   

    cout << "\nAge difference between " << pet1.getName() 
         << " and " << pet2.getName() << " is " << diff << " years." << endl;

    return 0;
}
