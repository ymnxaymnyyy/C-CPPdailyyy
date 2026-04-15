#include <iostream>
using namespace std;
class Rectangle {
private:
    float longueur;
    float largeur;
public:
    Rectangle(float l, float L) {
        longueur = l;
        largeur = L;
    }
    float getLongueur() { return longueur; }
    float getLargeur() { return largeur; }
    void setLongueur(float l) { longueur = l; }
    void setLargeur(float L) { largeur = L; }
    float perimetre() {
        return 2 * (longueur + largeur);
    }
    float surface() {
        return longueur * largeur;
    }
};
int main() {
    Rectangle r(6, 9);
    cout << "Perimetre: " << r.perimetre() << endl;
    cout << "Surface: " << r.surface() << endl;
    return 0;
}
