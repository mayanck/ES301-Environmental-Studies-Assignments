#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int n, totalPopulation = 0, endangered = 0;
    cout << "Enter number of species: ";
    cin >> n;

    if (n <= 0) {
        cout << "Number of species must be positive.";
        return 0;
    }

    string name[100], category[100];
    int population[100], lowest = 0;





    for (int i = 0; i < n; i++) {
        cout << "\nSpecies " << i + 1 << " name: ";
        cin >> ws;
        getline(cin, name[i]);
        cout << "Population: ";
        cin >> population[i];
        cout << "Category (common/endangered/endemic): ";
        cin >> category[i];

         if (population[i] < 0) {
             cout << "Population cannot be negative.";
             return 0;
         }

         totalPopulation += population[i];
         if (category[i] == "endangered") endangered++;
         if (i == 0 || population[i] < population[lowest]) lowest = i;
    }

    cout << "\nBiodiversity Report\n";
    cout << "Species\t\tPopulation\tCategory\n";
    for (int i = 0; i < n; i++)
        cout << name[i] << "\t\t" << population[i]
             << "\t\t" << category[i] << "\n";

    cout << "\nTotal species: " << n;
    cout << "\nTotal population: " << totalPopulation;
    cout << "\nLowest population: " << name[lowest]
         << " (" << population[lowest] << ")";
    cout << fixed << setprecision(2);
    cout << "\nEndangered species: "
         << (double)endangered * 100 / n << "%";

    cout << "\n\nConservation measures:\n";
    cout << "- Protect natural habitats.\n";
    cout << "- Prevent hunting and illegal trade.\n";
    cout << "- Create protected areas and awareness programmes.\n";
    cout << "- Monitor endangered species regularly.\n";
    return 0;
}
