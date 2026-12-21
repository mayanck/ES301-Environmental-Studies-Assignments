#include <iostream>
#include <string>
using namespace std;

int main() {
    double aqi, ph, turbidity, oxygen, noise, noiseLimit;

    cout << "Enter AQI: ";
    cin >> aqi;
    cout << "Enter water pH: ";
    cin >> ph;
    cout << "Enter turbidity (NTU): ";
    cin >> turbidity;
    cout << "Enter dissolved oxygen (mg/L): ";
    cin >> oxygen;
    cout << "Enter noise level (dB): ";
    cin >> noise;
    cout << "Enter permissible noise limit (dB): ";





    cin >> noiseLimit;

    string air;
    if (aqi <= 50) air = "Good";
    else if (aqi <= 100) air = "Satisfactory";
    else if (aqi <= 200) air = "Moderate";
    else if (aqi <= 300) air = "Poor";
    else if (aqi <= 400) air = "Very Poor";
    else air = "Severe";

    cout << "\nEnvironmental Pollution Report\n";
    cout << "AQI category: " << air << "\n";
    cout << "Water pH: " << ph;
    if (ph >= 6.5 && ph <= 8.5)
         cout << " (Within normal range)\n";
    else
         cout << " (Outside normal range)\n";

    cout << "Turbidity: " << turbidity << " NTU\n";
    cout << "Dissolved oxygen: " << oxygen << " mg/L\n";

    if (noise <= noiseLimit)
         cout << "Noise: Within permissible limit\n";
    else
         cout << "Noise: Above permissible limit\n";

    cout << "\nPollution prevention measures:\n";
    cout << "- Use public transport and clean fuels.\n";
    cout << "- Treat wastewater before discharge.\n";
    cout << "- Reduce plastic and dispose waste properly.\n";
    cout << "- Control unnecessary honking and loudspeakers.\n";

    cout << "\nComparison bars (relative input values):\n";
    cout << "AQI       ";
    for (int i = 0; i < aqi / 20 && i < 50; i++) cout << "*";
    cout << "\nTurbidity ";
    for (int i = 0; i < turbidity && i < 50; i++) cout << "*";
    cout << "\nNoise      ";
    for (int i = 0; i < noise / 2 && i < 50; i++) cout << "*";
    cout << "\n";
    return 0;
}
