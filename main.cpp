// Header Files (alphabetically sorted)
#include <chrono>
#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>

// Standard Namespace
using namespace std;

// Data Structure
struct Skiff {
    string text;
    string title;
    string id;
};

// Function Prototypes
string getCommand();
string skiff();
void skiff_Help();
void help();
void info();
string toLower(string characters);
void signUp();
void signIn();
string generate_id();
int randomInt(int min, int max);

// Global Variables
vector<Skiff> skiffs;

// Main Function
int main()
{
    cout << "= = = = = = = = = =\n";
    cout << "# SKIFF   (v0.2.0)#\n";
    cout << "= = = = = = = = = =\n";

    cout << "Skiff Ready.\n\n";

    // Temporary authentication system.
    // Authentication will be connected to persistent user data later.
    string access;
    bool isValid = false;

    while (!isValid) {
        cout << "You aren't signed in.\n";
        cout << "(Enter) Sign Up / Sign In: ";
        getline(cin, access);
        access = toLower(access);

        if (access == "sign up" or access == "signup") {
            signUp();
            isValid = true;
        }
        else if (access == "sign in" or access == "signin") {
            signIn();
            isValid = true;
        }
        else {
            isValid = false;
        }
    }

    cout << "\nEnter:\n";
    help();

    // Main command loop.
    while (true) {
        // Main command interface.
        while (true) {
            string command = getCommand();

            if (command == "q") {
                cout << "Successfully Quit.";
                std::exit(0);
            }
            else if (command == "skiff") {
                skiff_Help();
                break;
            }
            else if (command == "help") {
                help();
            }
            else if (command == "info") {
                info();
            }
            else {
                cout << "Unknown Command: " << command << " Error\n";
            }
        }

        // Skiff command interface.
        while (true) {
            string command = skiff();

            if (command == "skiff exit") {
                break;
            }
            else if (command == "skiff help") {
                skiff_Help();
            }
            else if (command == "skiff create") {
                // Create a new Skiff and collect its contents.
                Skiff tempSkiff;

                cout << "What do you want to store?\n";
                cout << "Text to skiff: ";
                getline(cin, tempSkiff.text);

                cout << "Give this skiff a name!\n";
                cout << "Skiff Title: ";
                getline(cin, tempSkiff.title);

                // Generate a unique ID for the new Skiff.
                tempSkiff.id = generate_id();

                cout << "Generated Unique ID: " << tempSkiff.id << "\n";
                skiffs.push_back(tempSkiff);
            }
            else if (command == "skiff retrieve") {
                // Search for a Skiff using its unique ID.
                string input;
                bool found = false;

                cout << "Skiff's ID (Retrieve): ";
                getline(cin, input);

                for (size_t i = 0; i < skiffs.size(); i++) {
                    if (input == skiffs[i].id) {
                        found = true;
                        cout << "Text: " << skiffs[i].text << '\n';
                        break;
                    }
                }

                if (!found) {
                    cout << "Skiff Not Found.\n";
                }
            }
            else if (command == "skiff list") {
                // Display the title and unique ID of every stored Skiff.
                for (size_t i = 0; i < skiffs.size(); i++) {
                    cout << "Title: " << skiffs[i].title
                         << " | Unique ID: " << skiffs[i].id << '\n';
                }
            }
            else if (command == "skiff delete") {
                // Search for a Skiff using its unique ID before deleting it.
                string input;
                bool found = false;

                cout << "Skiff's ID (Delete): ";
                getline(cin, input);

                for (size_t i = 0; i < skiffs.size(); i++) {
                    if (input == skiffs[i].id) {
                        found = true;
                        skiffs.erase(skiffs.begin() + i);
                        cout << "Skiff Successfully Deleted.\n";
                        break;
                    }
                }

                if (!found) {
                    cout << "Skiff Not Found.\n";
                }
            }
            else {
                cout << "Unknown Command: " << command << " Error\n";
            }
        }
    }
}

// Reads a command from the main command interface.
string getCommand()
{
    cout << "\n> ";
    string command;
    getline(cin, command);

    return command;
}

// Reads a command from the Skiff command interface.
string skiff()
{
    cout << "\n$ ";
    string command;
    getline(cin, command);

    return command;
}

// Displays commands available inside the Skiff interface.
void skiff_Help()
{
    cout << "'skiff create' to create\n";
    cout << "'skiff help' for skiff commands\n";
    cout << "'skiff retrieve' to retrieve\n";
    cout << "'skiff list' to list\n";
    cout << "'skiff delete' to delete\n";
    cout << "'skiff exit' to return to main menu\n";
}

// Displays commands available from the main interface.
void help()
{
    cout << "'skiff' to skiff\n";
    cout << "'info' for usage info\n";
    cout << "'help' for commands\n";
    cout << "'q' to quit\n";
}

// Displays information about Skiff.
void info()
{
    cout << "SKIFF v0.2.0\n";
    cout << "Lightweight, temporary text storage.\n\n";

    cout << "Skiff lets you store text temporarily and retrieve it using a unique ID.\n";
    cout << "Items automatically expire after the set period of time.\n\n";

    cout << "Use 'help' for commands.\n";
}

// Custom toLower() implementation using ASCII character math.
string toLower(string characters)
{
    for (int i = 0, len = characters.size(); i < len; i++) {
        if (characters[i] >= 65 and characters[i] <= 90) {
            characters[i] += 32;
        }
    }

    return characters;
}

// Temporary sign-up interface.
// TODO: Implement an OTP system to verify the email.
void signUp()
{
    string email;
    cout << "Email: ";
    getline(cin, email);

    string pass;
    cout << "Password: ";
    getline(cin, pass);
}

// Temporary sign-in interface.
// Same as signUp() until the datastore is implemented.
void signIn()
{
    string email;
    cout << "Email: ";
    getline(cin, email);

    string pass;
    cout << "Password: ";
    getline(cin, pass);
}

// Generates a unique ID consisting of random uppercase and lowercase letters.
string generate_id()
{
    string tempID;
    bool idExists;

    do {
        tempID.clear();
        idExists = false;

        int len = randomInt(6, 12);

        // Generate the string of characters used for the ID.
        for (int i = 0; i < len; i++) {
            int rand1 = randomInt(1, 26);
            int rand2 = randomInt(1, 2);

            if (rand2 == 1) {
                tempID.push_back(64 + rand1);
            }
            else {
                tempID.push_back(96 + rand1);
            }
        }

        // Check whether the generated ID is already in use.
        for (const Skiff& skiff : skiffs) {
            if (skiff.id == tempID) {
                idExists = true;
                break;
            }
        }
    } while (idExists);

    return tempID;
}

// Custom pseudo-random number generator.
int randomInt(int min, int max)
{
    int randomInteger;

    // Generate a changing seed using the current high-resolution time and counter.
    static int counter = 0;
    auto seed = chrono::high_resolution_clock::now().time_since_epoch().count()
                ^ (++counter);

    // Transform the seed to produce the pseudo-random state.
    auto state = seed;
    state ^= state << 2;
    state *= 31;
    state ^= state >> 7;

    // Map the generated state into the requested range.
    int range = (max - min) + 1;
    randomInteger = (abs(static_cast<int>(state)) % range) + min;

    if (randomInteger >= min and randomInteger <= max) {
        return randomInteger;
    }
    else {
        cout << "Error: PRNG fell out of range.";
        return 1;
    }
}
