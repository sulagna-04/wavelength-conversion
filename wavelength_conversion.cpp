
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double wavelength, frequency, wavenumber;
    const double c = 3.0e8;

    cout << "====================================\n";
    cout << "  WAVELENGTH TO FREQUENCY CONVERTER\n";
    cout << "====================================\n";

    cout << "Enter wavelength in micrometres: ";
    cin >> wavelength;

    if (wavelength <= 0)
    {
        cout << "Error: Wavelength must be positive.\n";
        return 0;
    }

    // Convert micrometres into metres
    double wavelength_m = wavelength * 1e-6;

    // Convert micrometres into centimetres
    double wavelength_cm = wavelength * 1e-4;

    // Calculate frequency in Hz
    frequency = c / wavelength_m;

    // Calculate wavenumber in cm^-1
    wavenumber = 1.0 / wavelength_cm;

    cout << fixed << setprecision(2);

    cout << "\n========== RESULTS ==========\n";
    cout << "Wavelength: " << wavelength << " micrometres\n";
    cout << scientific << setprecision(4);
    cout << "Frequency: " << frequency << " Hz\n";
    cout << fixed << setprecision(2);
    cout << "Wavenumber: " << wavenumber << " cm^-1\n";
    cout << "=============================\n";

    return 0;
}
