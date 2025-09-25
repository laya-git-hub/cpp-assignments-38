#include <iostream>
using namespace std;

class Pet {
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
    }

    Pet(int id, string n, string a, int ag, string g) {
        pet_id = id;
        name = n;
        animal = a;
        age = ag;
        gender = g;
    }

    // Binary operator overloading (+)
    Pet operator+(const Pet &p) {
        Pet temp;
        temp.pet_id = this->pet_id + p.pet_id;
        temp.name = this->name + "-" + p.name;
        temp.animal = this->animal + "/" + p.animal;
        temp.age = this->age + p.age;
        temp.gender = this->gender;  // keep first pet's gender
        return temp;
    }

    void showPet() {
        cout << "\n--- Pet Details ---\n";
        cout << "ID: " << pet_id 
             << "\nName: " << name
             << "\nAnimal: " << animal
             << "\nAge: " << age
             << "\nGender: " << gender << endl;
    }
};

int main() {
    Pet pet1(101, "Bella", "Dog", 3, "Female");
    Pet pet2(102, "Max", "Cat", 2, "Male");

    cout << "Pet 1:";
    pet1.showPet();

    cout << "Pet 2:";
    pet2.showPet();

    Pet pet3 = pet1 + pet2;  

    cout << "After Adding Pet1 + Pet2 (Binary Operator Overloading):";
    pet3.showPet();

    return 0;
}
