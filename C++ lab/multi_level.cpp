#include <iostream>
#include <string>
using namespace std;

class Pet {
protected:
    string name;
    string species;
public:
    Pet(const string& n, const string& s) : name(n), species(s) {}
    void showPet() const {
        cout << "Name    : " << name << "\n"
             << "Species : " << species << "\n";
    }
};


class VaccinatedPet : public Pet {
protected:
    string vaccineName;
public:
    VaccinatedPet(const string& n, const string& s, const string& v)
        : Pet(n, s), vaccineName(v) {}
    void showVaccine() const {
        cout << "Vaccine : " << vaccineName << "\n";
    }
};

class PetStay : public VaccinatedPet {
    int stayDays;
public:
    PetStay(const string& n, const string& s,
            const string& v, int days)
        : VaccinatedPet(n, s, v), stayDays(days) {}
    void display() const {
        cout << "--- PET STAY DETAILS ---\n";
        showPet();      // from Pet
        showVaccine();  // from VaccinatedPet
        cout << "Stay    : " << stayDays << " days\n";
    }
};

int main() {
    PetStay guest("Milo", "Cat", "Rabies", 7);
    guest.display();
    return 0;
}
