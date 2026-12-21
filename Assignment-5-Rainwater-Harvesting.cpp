#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double area, rainfall, efficiency, dailyUse;
    int people;

    cout << "Enter rooftop area (m2): ";
    cin >> area;
    cout << "Enter annual rainfall (mm): ";
    cin >> rainfall;
    cout << "Enter collection efficiency (0 to 1): ";
    cin >> efficiency;
    cout << "Enter number of people: ";
    cin >> people;
    cout << "Enter daily water use per person (litres): ";
    cin >> dailyUse;





    if (area < 0 || rainfall < 0 || efficiency < 0 ||
        efficiency > 1 || people < 0 || dailyUse < 0) {
        cout << "Invalid input.";
        return 0;
    }

    double harvested = area * rainfall * efficiency / 1000.0;
    double annualDemand = people * dailyUse * 365.0 / 1000.0;
    double coverage = 0;

    if (annualDemand > 0)
        coverage = harvested * 100 / annualDemand;

    cout << fixed << setprecision(2);
    cout << "\nRainwater Harvesting Report\n";
    cout << "Rainwater harvested: " << harvested << " m3/year\n";
    cout << "Annual water demand: " << annualDemand << " m3/year\n";
    cout << "Demand fulfilled: " << coverage << "%\n";

    cout << "\nWater conservation measures:\n";
    cout << "- Install rooftop rainwater collection pipes.\n";
    cout << "- Use storage tanks and recharge pits.\n";
    cout << "- Repair leaking taps and pipes.\n";
    cout << "- Reuse water for gardening and cleaning.\n";
    cout << "- Use water carefully and avoid wastage.\n";
    return 0;
}
