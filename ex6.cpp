#include <iostream>
using namespace std;
class Personne {
private:
    string nom;
    string prenom;
    string adresse;
    int age;
public:
    Personne(string n, string p, string a, int ag) {
        nom = n;
        prenom = p;
        adresse = a;
        age = ag;
    }
    string getNom() { return nom; }
    string getPrenom() { return prenom; }
    string getAdresse() { return adresse; }
    int getAge() { return age; }
    void setNom(string n) { nom = n; }
    void setPrenom(string p) { prenom = p; }
    void setAdresse(string a) { adresse = a; }
    void setAge(int ag) { age = ag; }
    void afficheInfos() {
        cout << "\n--- Personne ---" << endl;
        cout << "Nom: " << nom << endl;
        cout << "Prenom: " << prenom << endl;
        cout << "Adresse: " << adresse << endl;
        cout << "Age: " << age << endl;
    }
};
int main() {
    Personne p("boutsselli", "mohamed amine", "ksar el sghir", 19);
    p.afficheInfos();
    return 0;
}
