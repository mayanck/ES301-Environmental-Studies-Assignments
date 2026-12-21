#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string source[5] = {"Coal", "Petroleum", "Solar", "Wind", "Biomass"};
    double energy[5], total = 0, renewable = 0, nonRenewable = 0;
    int maxIndex = 0;

    cout << "Enter energy generated (kWh):\n";
    for (int i = 0; i < 5; i++) {
        cout << source[i] << ": ";
        cin >> energy[i];
        total += energy[i];
    }

    if (total <= 0) {





         cout << "Total energy must be greater than zero.";
         return 0;
    }

    for (int i = 0; i < 5; i++) {
        if (i >= 2) renewable += energy[i];
        else nonRenewable += energy[i];
        if (energy[i] > energy[maxIndex]) maxIndex = i;
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal energy: " << total << " kWh\n";
    cout << "Source       Energy(kWh)   Contribution(%)\n";
    for (int i = 0; i < 5; i++) {
        double percent = energy[i] * 100 / total;
        cout << left << setw(13) << source[i] << right
             << setw(10) << energy[i] << setw(15) << percent << "%\n";
        cout << " ";
        int bars = (int)(percent / 2);
        for (int j = 0; j < bars; j++) cout << "*";
        cout << "\n";
    }

    cout << "\nRenewable energy: " << renewable << " kWh\n";
    cout << "Non-renewable energy: " << nonRenewable << " kWh\n";
    cout << "Maximum contribution: " << source[maxIndex] << "\n";
    return 0;
}
