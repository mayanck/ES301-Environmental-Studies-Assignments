#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void analyse(string ecosystem, double producer) {
    string level[4] = {"Producer", "Primary consumer",
                       "Secondary consumer", "Tertiary consumer"};
    double energy[4], lost[4] = {0};
    energy[0] = producer;

    for (int i = 1; i < 4; i++) {
        energy[i] = energy[i - 1] * 0.10;
        lost[i] = energy[i - 1] - energy[i];
    }

    cout << "\n" << ecosystem << " Ecosystem\n";
    cout << "Trophic level          Energy       Energy lost\n";
    for (int i = 0; i < 4; i++) {
        cout << left << setw(22) << level[i] << right
             << setw(10) << energy[i] << setw(15) << lost[i] << "\n";
        cout << " ";
        int bars = (int)(energy[i] / (producer / 40));
        for (int j = 0; j < bars; j++) cout << "*";
        cout << "\n";





    }
}

int main() {
    double forest, grassland;
    cout << "Enter initial producer energy for forest: ";
    cin >> forest;
    cout << "Enter initial producer energy for grassland: ";
    cin >> grassland;

    if (forest < 0 || grassland < 0) {
        cout << "Energy cannot be negative.";
        return 0;
    }

    cout << fixed << setprecision(2);
    analyse("Forest", forest);
    analyse("Grassland", grassland);
    return 0;
}
