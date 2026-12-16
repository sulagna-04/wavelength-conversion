# Assignment 6: Wavelength to Frequency Conversion

## Objective
To develop a C++ program that converts wavelength into frequency and wavenumber used in IR spectroscopy.

## Problem Statement
Write a program to accept wavelength in micrometres and calculate its corresponding frequency and wavenumber using the standard formulae.

## Formulae Used

1. Frequency:

   ν = c / λ

2. Wavenumber:

   ν̅ = 1 / λ

Where:
- ν = Frequency (Hz)
- c = Speed of light (3 × 10⁸ m/s)
- λ = Wavelength
- ν̅ = Wavenumber (cm⁻¹)

## Algorithm

1. Start the program.
2. Declare variables for wavelength, frequency and wavenumber.
3. Set the speed of light to 3 × 10⁸ m/s.
4. Input wavelength in micrometres.
5. Check whether the wavelength is positive.
6. Convert wavelength from micrometres into metres and centimetres.
7. Calculate frequency using ν = c/λ.
8. Calculate wavenumber using ν̅ = 1/λ.
9. Display the calculated frequency and wavenumber.
10. Stop the program.

## Programming Language
C++

## Test Cases

| Test | Wavelength (μm) | Frequency (Hz) | Wavenumber (cm⁻¹) |
|---|---:|---:|---:|
| 1 | 2.5 | 1.2 × 10¹⁴ | 4000 |
| 2 | 5.0 | 6.0 × 10¹³ | 2000 |
| 3 | 10.0 | 3.0 × 10¹³ | 1000 |

## Chemistry Concept Used
In infrared (IR) spectroscopy, electromagnetic radiation interacts with molecules and causes vibrational transitions. Frequency and wavenumber are important parameters used to describe infrared radiation.

Frequency represents the number of wave cycles per second, whereas wavenumber represents the number of waves per centimetre.

## Engineering Application
Wavelength-to-frequency conversion is useful in IR spectroscopy, chemical analysis, identification of functional groups and studying molecular vibrations. It helps engineers and chemists understand the interaction of electromagnetic radiation with matter.

## Conclusion
The program successfully converts wavelength in micrometres into frequency and wavenumber. It demonstrates the application of basic programming concepts in solving chemistry-related engineering problems.
