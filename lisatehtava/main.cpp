#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

class Matkakohde {
private:
    string nimi;
    int lentomatka;
    int junamatka;
public:
    Matkakohde(string n, int lento, int juna)
        : nimi(n), lentomatka(lento), junamatka(juna) {}
    string getNimi() const { return nimi; }
    int getLentomatka() const { return lentomatka; }
    int getJunamatka() const { return junamatka; }
};

class Paastolaskuri {
private:
    double paastokerroin;
public:
    Paastolaskuri(double kerroin) : paastokerroin(kerroin) {}
    double laskeYhdelle(int matka) const {
        return matka * paastokerroin;
    }
    double laskeVaestolle(int matka, int vaesto) const {
        return laskeYhdelle(matka) * vaesto;
    }
};

int main() {
    const int vaesto = 5652881;
    const vector<Matkakohde> kohteet = {
        {"Tukholma", 1820, 2520}, {"Oslo", 2600, 3600},
        {"Kööpenhamina", 2800, 3800}, {"Berliini", 3240, 4600},
        {"Pariisi", 4830, 6500}, {"Lontoo", 4690, 6200},
        {"Rooma", 5440, 7800}, {"Madrid", 6930, 9500},
        {"Praha", 3650, 5600}, {"Varsova", 2860, 6200}
    };
    const Paastolaskuri lento(0.13);
    const Paastolaskuri juna(0.02);

    cout << "Matkustamisen hiilidioksidipäästöt\n";
    cout << "Lähtöpaikka: Oulu (meno-paluu)\n\n";
    for (size_t i = 0; i < kohteet.size(); i++) {
        cout << i + 1 << ". " << kohteet[i].getNimi() << '\n';
    }
    cout << "Valitse kohde (1-10): ";
    string syote;
    int valinta;
    char ylimaarainen;
    getline(cin, syote);
    istringstream lukija(syote);
    if (!(lukija >> valinta) || (lukija >> ylimaarainen) ||
        valinta < 1 || valinta > static_cast<int>(kohteet.size())) {
        cout << "Virheellinen valinta.\n";
        return 1;
    }
    const Matkakohde& kohde = kohteet[valinta - 1];
    int lentoKm = kohde.getLentomatka();
    int junaKm = kohde.getJunamatka();
    double lentoKg = lento.laskeYhdelle(lentoKm);
    double junaKg = juna.laskeYhdelle(junaKm);

    cout << fixed << setprecision(2);
    cout << "\nKohde: " << kohde.getNimi() << "\n";
    cout << "Lentomatka: " << lentoKm << " km\n";
    cout << "Junamatka: " << junaKm << " km\n\n";
    cout << "Yhden matkustajan päästöt (kg CO2e):\n";
    cout << "Lentokone: " << lentoKg << "\n";
    cout << "Sähköjuna: " << junaKg << "\n\n";
    cout << "Koko Suomen päästöt (kg CO2e):\n";
    cout << "Lentokone: " << lento.laskeVaestolle(lentoKm, vaesto) << "\n";
    cout << "Sähköjuna: " << juna.laskeVaestolle(junaKm, vaesto) << "\n";
    cout << "\nJunalla säästyy " << lentoKg - junaKg << " kg CO2e / henkilö ("
         << (lentoKg - junaKg) / lentoKg * 100 << " %).\n";
    return 0;
}
