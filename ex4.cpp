#include <iostream>
using namespace std;
class Etudiant {
private:
    string nom;
    string prenom;
    int age;
    string cne;
public:
    void saisir() {
        cout << "Nom: ";
        cin >> nom;
        cout << "Prenom: ";
        cin >> prenom;
        cout << "Age: ";
        cin >> age;
        cout << "CNE: ";
        cin >> cne;
    }
    void afficher() {
        cout << "\n Informations Etudiant : " << endl;
        cout << "Nom: " << nom << endl;
        cout << "Prenom: " << prenom << endl;
        cout << "Age: " << age << endl;
        cout << "CNE: " << cne << endl;
    }
    string getNom() { return nom; }
    string getPrenom() { return prenom; }
    int getAge() { return age; }
    string getCNE() { return cne; }
    void setNom(string n) { nom = n; }
    void setPrenom(string p) { prenom = p; }
    void setAge(int a) { age = a; }
    void setCNE(string c) { cne = c; }
};
int main() {
    Etudiant e;
    e.saisir();
    e.afficher();
    return 0;
}
