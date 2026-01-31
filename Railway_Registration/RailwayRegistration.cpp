#include <iostream>          
using namespace std;         

class Train {                // Train class
private:
    int trainNumber;         // Stores train number
    char trainName[50];      // Stores train name
    char source[50];         // Stores source station
    char destination[50];    // Stores destination station
    char trainTime[10];      // Stores train time

    static int trainCount;   // Static variable to count trains

    // Function to copy one string into another
    void copyString(char dest[], const char src[]) {
        int i = 0;           // Loop counter
        while (src[i] != '\0') { // Copy until end of string
            dest[i] = src[i];    // Copy character
            i++;                 // Move to next index
        }
        dest[i] = '\0';      // Add null character
    }

public:
    Train() {                // Default constructor
        trainNumber = 0;     // Initialize train number
        trainName[0] = '\0'; // Empty string
        source[0] = '\0';    // Empty string
        destination[0] = '\0';// Empty string
        trainTime[0] = '\0'; // Empty string
        trainCount++;        // Increase train count
    }

    Train(int number, const char name[],  // Parameterized constructor
	      const char src[],   
          const char dest[],
		  const char time[]) {
        trainNumber = number;    // Assign train number
        copyString(trainName, name); // Copy train name
        copyString(source, src);     // Copy source
        copyString(destination, dest); // Copy destination
        copyString(trainTime, time); // Copy time
        trainCount++;            // Increase train count
    }

    ~Train() {                   // Destructor
        trainCount--;            // Decrease train count
    }

    // Setter for train number
    void setTrainNumber(int number) {
        trainNumber = number;    // Set train number
    }

    // Setter for train name
    void setTrainName(const char name[]) {
        copyString(trainName, name); // Set train name
    }

    // Setter for source
    void setSource(const char src[]) {
        copyString(source, src); // Set source
    }

    // Setter for destination
    void setDestination(const char dest[]) {
        copyString(destination, dest); // Set destination
    }

    // Setter for train time
    void setTrainTime(const char time[]) {
        copyString(trainTime, time); // Set train time
    }

    // Getter for train number
    int getTrainNumber() const {
        return trainNumber;       // Return train number
    }

    
    void inputTrainDetails() {     // Function to take train details from user
        cout << "Enter Train Number: ";
        cin >> trainNumber;       // Input train number
        cin.ignore();             // Clear input buffer

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50); // Input train name

        cout << "Enter Source: ";
        cin.getline(source, 50);    // Input source

        cout << "Enter Destination: ";
        cin.getline(destination, 50); // Input destination

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 10); // Input train time
    }

    
    void displayTrainDetails() const {  // Function to display train details
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    
    static int getTrainCount() {  // Static function to get train count
        return trainCount;        // Return total trains
    }
};


int Train::trainCount = 0;       // Initialize static variable

class RailwaySystem {         //RailwaySystem class
private:
    Train trains[100];       // Array of Train objects
    int totalTrains;         // Stores total number of trains

public:
    RailwaySystem() {        // Constructor
        totalTrains = 0;     // Initialize count

        //  Three train records
        trains[totalTrains++] = Train(101, "Okha Express", "Surat", "Mumbai", "10 AM");   // Add first train and increment totalTrains
        trains[totalTrains++] = Train(102, "Rajdhani", "Delhi", "Mumbai", "6 PM");        // Add second train and increment totalTrains
        trains[totalTrains++] = Train(103, "Shatabdi", "Ahmedabad", "Jaipur", "7 AM");    // Add third train and increment totalTrains
    }

    void addTrain() {        // Function to add new train
        if (totalTrains >= 100) { // Check array limit
            cout << "Train storage full!" << endl;
            return;
        }

        trains[totalTrains].inputTrainDetails(); // Input train data
        totalTrains++;                           // Increase total trains
        cout << "Train record added successfully!" << endl;
    }

    void displayAllTrains() const {  // Function to display all trains
        if (totalTrains == 0) {  // Check if no records
            cout << "No train records available." << endl;
            return;
        }

        for (int i = 0; i < totalTrains; i++) { // Loop through trains
            cout << "\nTrain " << i + 1 << " details:\n";
            trains[i].displayTrainDetails();    // Display details
        }
    }

    void searchTrainByNumber(int number) const { // Function to search train by number
        for (int i = 0; i < totalTrains; i++) { // Loop through trains
            if (trains[i].getTrainNumber() == number) { // Check if train number matches
                cout << "\nTrain Found:\n";
                trains[i].displayTrainDetails(); // Display found train
                return;
            }
        }
        cout << "Train with number " << number << " not found!" << endl;
    }
};


int main() {
    RailwaySystem system;    // Create RailwaySystem object
    int choice, number;      // Variables for menu and search

    do {
        cout << "\n--- Railway Reservation System Menu ---\n";
        cout << "1. Add New Train Record\n";
        cout << "2. Display All Train Records\n";
        cout << "3. Search Train by Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;       // Input menu choice

        switch (choice) {
        case 1:
            system.addTrain();  // Call function to add train
            break;

        case 2:
            system.displayAllTrains();  // Display all train records
            break;

        case 3:
            cout << "Enter Train Number to search: ";
            cin >> number;   // Input train number
            system.searchTrainByNumber(number); // Search train
            break;

        case 4:
            cout << "Exiting the system. Goodbye!" << endl; 
            break;

        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 4);   // Loop until exit

}


//  OUTPUT


//  --- Railway Reservation System Menu ---
//  1. Add New Train Record
//  2. Display All Train Records
//  3. Search Train by Number
//  4. Exit
//  Enter your choice: 1
//  Enter Train Number: 777
//  Enter Train Name: Vande Bharat
//  Enter Source: Delhi
//  Enter Destination: Mumbai
//  Enter Train Time: 9 AM
//  Train record added successfully!

//  --- Railway Reservation System Menu ---
//  1. Add New Train Record
//  2. Display All Train Records
//  3. Search Train by Number
//  4. Exit
//  Enter your choice: 2

//  Train 1 details:
//  Train Number: 101
//  Train Name: Okha Express
//  Source: Surat
//  Destination: Mumbai
//  Train Time: 10 AM

//  Train 2 details:
//  Train Number: 102
//  Train Name: Rajdhani
//  Source: Delhi
//  Destination: Mumbai
//  Train Time: 6 PM

//  Train 3 details:
//  Train Number: 103
//  Train Name: Shatabdi
//  Source: Ahmedabad
//  Destination: Jaipur
//  Train Time: 7 AM

//  Train 4 details:
//  Train Number: 777
//  Train Name: Vande Bharat
//  Source: Delhi
//  Destination: Mumbai
//  Train Time: 9 AM

//  --- Railway Reservation System Menu ---
//  1. Add New Train Record
//  2. Display All Train Records
//  3. Search Train by Number
//  4. Exit
//  Enter your choice: 3
//  Enter Train Number to search: 104
//  Train with number 104 not found!

//  --- Railway Reservation System Menu ---
//  1. Add New Train Record
//  2. Display All Train Records
//  3. Search Train by Number
//  4. Exit
//  Enter your choice: 4
//  Exiting the system. Goodbye!
