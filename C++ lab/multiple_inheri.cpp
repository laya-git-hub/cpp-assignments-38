#include <iostream>
#include <string>
using namespace std;

class Pet {
protected:
    string name;
    int age;
public:
    Pet(string n, int a) : name(n), age(a) {}
    void showPet() {
        cout << "Pet Name : " << name << "\nAge      : " << age << " years\n";
    }
};


class Owner {
protected:
    string ownerName;
public:
    Owner(string o) : ownerName(o) {}
    void showOwner() {
        cout << "Owner    : " << ownerName << "\n";
    }
};

class PetProfile : public Pet, public Owner {
    string species;
public:
    PetProfile(string n, int a, string o, string s)
        : Pet(n,a), Owner(o), species(s) {}

    void display() {
        cout << "\n--- PET PROFILE ---\n";
        showOwner();
        showPet();
        cout << "Species  : " << species << "\n";
    }
};

int main() {
    PetProfile myPet("Buddy", 3, "Alice", "Dog");
    myPet.display();
    return 0;
}
