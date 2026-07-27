#include <iostream>
#include <string>
#include <vector>
#include <cmath>

using namespace std;

// Metro Stations ki List (Indices: 0 to 4)
const vector<string> STATIONS = {
    "Rajiv Chowk",      // 0
    "Kashmere Gate",    // 1
    "Noida Sector 52",  // 2
    "Hauz Khas",        // 3
    "Dwarka Sector 21"  // 4
};

const int NUM_STATIONS = 5;

// Stations ke beech ka distance (KMs me) matrix framework
// Agar do stations connect nahi hain toh distance -1 hai
int routeMatrix[NUM_STATIONS][NUM_STATIONS] = {
    {0, 5, 12, 8, -1},  // Rajiv Chowk se baki stations ka distance
    {5, 0, -1, -1, 25}, // Kashmere Gate se distance
    {12, -1, 0, 15, -1},// Noida Sector 52 se distance
    {8, -1, 15, 0, 18}, // Hauz Khas se distance
    {-1, 25, -1, 18, 0} // Dwarka Sector 21 se distance
};

// Menu aur Stations ke naam dikhane ke liye function
void displayStations() {
    cout << "\n--- AVAILABLE METRO STATIONS ---\n";
    for (int i = 0; i < NUM_STATIONS; i++) {
        cout << i + 1 << ". " << STATIONS[i] << "\n";
    }
    cout << "--------------------------------\n";
}

int main() {
    int startChoice, destChoice;

    cout << "=============================================\n";
    cout << "     METRO ROUTE & FARE CALCULATOR (C++)     \n";
    cout << "=============================================\n";

    while (true) {
        displayStations();
        
        cout << "Enter Starting Station Number (1-5) or 0 to Exit: ";
        cin >> startChoice;
        if (startChoice == 0) break;

        cout << "Enter Destination Station Number (1-5): ";
        cin >> destChoice;

        // Validation Check (Sahi input hai ya nahi)
        if (startChoice < 1 || startChoice > 5 || destChoice < 1 || destChoice > 5) {
            cout << "\n[!] Invalid station selection! Please try again.\n";
            continue;
        }

        if (startChoice == destChoice) {
            cout << "\n[!] You are already at the destination station!\n";
            continue;
        }

        // Indices convert karna (1-5 ko 0-4 array index me badalna)
        int u = startChoice - 1;
        int v = destChoice - 1;

        int distance = routeMatrix[u][v];

        // Agar direct route matrix me nahi hai toh hum ek simple connection algorithm use karenge
        if (distance == -1) {
            // Rajiv Chowk (Index 0) ya Hauz Khas (Index 3) interchange stations hain
            if (routeMatrix[u][0] != -1 && routeMatrix[0][v] != -1) {
                distance = routeMatrix[u][0] + routeMatrix[0][v];
                cout << "\n[Route Info] Route found via Interchange Station: " << STATIONS[0] << "\n";
            } else if (routeMatrix[u][3] != -1 && routeMatrix[3][v] != -1) {
                distance = routeMatrix[u][3] + routeMatrix[3][v];
                cout << "\n[Route Info] Route found via Interchange Station: " << STATIONS[3] << "\n";
            }
        } else {
            cout << "\n[Route Info] Direct route available between stations!\n";
        }

        // Final Calculations aur Bill Printing
        if (distance != -1) {
            int fare = 10 + (distance * 2); // Base fare Rs 10 + Rs 2 per KM
            int timeInMinutes = distance * 2; // Maan lete hain 1 KM chalne me 2 minute lagte hain

            cout << "\n=============================================\n";
            cout << "              TRAVEL TICKET RECEIPT          \n";
            cout << "=============================================\n";
            cout << " From        : " << STATIONS[u] << "\n";
            cout << " To          : " << STATIONS[v] << "\n";
            cout << " Total Distance : " << distance << " KM\n";
            cout << " Est. Time   : " << timeInMinutes << " Minutes\n";
            cout << " Total Fare  : Rs. " << fare << "/-\n";
            cout << "=============================================\n";
        } else {
            cout << "\n[Error] Currently no connecting metro route available between these stations.\n";
        }
    }

    cout << "\nThank you for using Metro Navigation System. Goodbye!\n";
    return 0;
}
