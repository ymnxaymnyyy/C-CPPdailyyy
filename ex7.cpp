#include <iostream>
using namespace std;
class Personne {
private:
    string nom;
    string prenom;
    string adresse;
    int age;
public:
    Personne() {
        cout << "Nom: ";
        cin >> nom;
        cout << "Prenom: ";
        cin >> prenom;
        cout << "Adresse: ";
        cin >> adresse;
        cout << "Age: ";
        cin >> age;
    }
    inline string getNom() { return nom; }
    inline int getAge() { return age; }
    void afficher() {
        cout << "\nNom: " << nom << endl;
        cout << "Prenom: " << prenom << endl;
        cout << "Adresse: " << adresse << endl;
        cout << "Age: " << age << endl;
    }
};
int main() {
    Personne p;
    p.afficher();
    return 0;
}